#!/bin/bash
# Run at session start
echo "=== SESSION START $(date) ==="
echo ""
echo "===== PROJECT_CONTEXT.md ====="
cat PROJECT_CONTEXT.md 2>/dev/null || echo "[PROJECT_CONTEXT.md not found]"
echo ""
echo "===== TASK_QUEUE.md (top) ====="
head -40 TASK_QUEUE.md 2>/dev/null || echo "[TASK_QUEUE.md not found]"
echo ""
echo "===== BLOCKERS.md ====="
cat BLOCKERS.md 2>/dev/null || echo "[BLOCKERS.md not found]"
echo ""
echo "=== READY ==="
