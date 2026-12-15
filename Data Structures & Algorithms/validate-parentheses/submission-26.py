class Solution:
    def isValid(self, s: str) -> bool:
        stack = []
        for x in s:
            if len(stack) and x == '}':
                if stack[-1] != '{':
                    return False
                stack.pop()
            elif len(stack) and x == ')':
                if stack[-1] != '(':
                    return False
                stack.pop()
            elif len(stack) and x == ']':
                if stack[-1] != '[':
                    return False
                stack.pop()
            else:
                stack.append(x)
        

        return not len(stack)