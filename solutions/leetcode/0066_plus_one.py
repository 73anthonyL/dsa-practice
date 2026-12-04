class Solution:
    def plusOne(self, digits: list[int]) -> list[int]:

        for i in reversed(range(len(digits))):
            digits[i] += 1
            if digits[i] == 10:
                digits[i] = 0
            else:
                break

        if not digits[0]:
            digits.insert(0, 1)
            
        return digits