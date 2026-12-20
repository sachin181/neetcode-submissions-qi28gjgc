class Solution:
    def characterReplacement(self, s: str, k: int) -> int:
        window_freq = {}
        l = r = 0
        max_freq = 0
        max_window_len = 0

        while r < len(s):
            window_freq[s[r]] = window_freq.get(s[r], 0) + 1
            max_freq = max(max_freq, window_freq[s[r]])
            replacements = (r - l + 1) - max_freq

            if replacements > k:
                window_freq[s[l]] -= 1
                l = l + 1
            max_window_len = max(max_window_len, (r - l + 1))
            r = r + 1
        return max_window_len

        