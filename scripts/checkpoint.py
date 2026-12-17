#!/usr/bin/env python3
"""Compress session context into CHECKPOINT.md for cold starts."""
import subprocess, sys, os
from datetime import datetime

ROOT = os.path.dirname(os.path.dirname(__file__))
os.chdir(ROOT)

def read(path):
    try:
        with open(path, 'r', encoding='utf-8') as f:
            return f.read()
    except:
        return ""

def run(cmd):
    try:
        return subprocess.run(cmd, shell=True, capture_output=True, text=True, cwd=ROOT).stdout.strip()
    except:
        return ""

context = f"""# CHECKPOINT — {datetime.now().isoformat()}
## Project: {os.path.basename(ROOT)}

### PROJECT_CONTEXT.md (condensed)
{read('PROJECT_CONTEXT.md')[:8000]}

### Recent Decisions (last 10)
{read('DECISIONS_LOG.md')[-3000:]}

### Active Tasks
{read('TASK_QUEUE.md')[:3000]}

### Active Blockers
{read('BLOCKERS.md')}

### Git Status
{run('git status --short')}

### Recent Commits
{run('git log --oneline -10')}

### Key Files Modified This Session
{run('git diff --name-only HEAD~5..HEAD')}

---
**To Resume:** Read this file + PROJECT_CONTEXT.md + TASK_QUEUE.md
"""
with open("CHECKPOINT.md", "w", encoding='utf-8') as f:
    f.write(context)
print("✅ CHECKPOINT.md written")
