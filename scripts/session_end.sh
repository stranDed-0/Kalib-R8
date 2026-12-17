#!/bin/bash
# Run at session end
python3 scripts/checkpoint.py

cat > SESSION_HANDOFF.md << 'EOF'
# Session Handoff — $(date)
## Session Focus: [T-XXX or description]
## Completed:
- 
## Decisions Made:
- $(date +%F): 
## Blockers Updated:
- 
## Next Session Start:
1. 
2. 
## Files Modified:
- 
EOF

echo ""
echo "SESSION_HANDOFF.md template created. Fill it in, then run:"
echo "  git add PROJECT_CONTEXT.md DECISIONS_LOG.md TASK_QUEUE.md BLOCKERS.md SESSION_HANDOFF.md CHECKPOINT.md"
echo "  git commit -m 'chore: session handoff $(date +%F)'"
