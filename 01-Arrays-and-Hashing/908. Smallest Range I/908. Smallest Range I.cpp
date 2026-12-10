class Solution(object):
    def smallestRangeI(self, A, K):
        m, M = 10000, 0
        for i in A:
            if i < m:
                    m = i
            if i > M:
                M = i

        if K >= M - m or m + K >= M - K:
            return 0
        else:
            return M - m - 2*K