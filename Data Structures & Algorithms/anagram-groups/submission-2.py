class Solution:
    def groupAnagrams(self, strs: List[str]) -> List[List[str]]:
        hashmap = defaultdict(list)

        for word in strs:
            sorted_word = "".join(sorted(word))
            hashmap[sorted_word].append(word)

        arr = []
        for words in hashmap.values():
            arr.append(words)
        
        return arr
        