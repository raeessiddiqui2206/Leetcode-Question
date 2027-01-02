class Solution:
    def secondHighest(self, s: str) -> int:
        smallest = -1
        largest = -1
        
        for i in s :
            if(ord(i) <= 57 and ord(i) >= 48):
                num = ord(i)-48
                if largest < num:
                    smallest = largest 
                    largest = num
                elif(smallest < num and num != largest):
                    smallest = num
                
        return smallest

