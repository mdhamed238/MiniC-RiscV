from antlr4 import ParseTreeVisitor
from typing import Any

# The generated visitor has no annotations: the type returned by visit()
# depends on the visitor (value, type, temporary...) and on the visited node.
class MiniCVisitor(ParseTreeVisitor):
    def visit(self, tree: Any) -> Any: ...
    def visitChildren(self, node: Any) -> Any: ...
