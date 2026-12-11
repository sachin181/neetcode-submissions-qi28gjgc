class Solution:
    def topKFrequent(self, nums: List[int], k: int) -> List[int]:
        hashmap = defaultdict(int)
        ans = []
        fin = []

        for num in nums:
            hashmap[num] += 1

        for num, freq in hashmap.items():
            ans.append([freq, num])

        ans.sort()

        for i in range(k):
            fin.append(ans.pop()[1])
        
        return fin



        

        
        