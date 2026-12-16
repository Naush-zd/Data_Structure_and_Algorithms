class Solution:
    def generateParenthesis(self, n: int) -> List[str]:
        stack=[]
        res = []
        def backtrack(openp,closed):
            if openp == closed == n:
                res.append("".join(stack))
                return
            if openp<n:
                stack.append("(")
                backtrack(openp+1,closed)
                stack.pop()
            if closed<openp:
                stack.append(")")
                backtrack(openp,closed+1)
                stack.pop()
        backtrack(0,0)
        return res