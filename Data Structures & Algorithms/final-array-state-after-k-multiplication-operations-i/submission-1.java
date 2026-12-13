class Solution {
    public int[] getFinalState(int[] nums, int k, int multiplier) {
        PriorityQueue<int[]> pq = new PriorityQueue<>((a, b) -> {
            if (a[0] != b[0]) {
                return Integer.compare(a[0], b[0]);
            }
            return Integer.compare(a[1], b[1]);
        });

        int n = nums.length;
        for (int i = 0; i < n; i++) {
            pq.offer(new int[] {nums[i], i});
        }

        while (k!=0) {
            int[] curr = pq.poll();
            curr[0] *= multiplier;
            pq.offer(curr);
            k--;
        }

        while (!pq.isEmpty()) {
            int[] curr = pq.poll();
            nums[curr[1]] = curr[0];
        }
        return nums;
    }
}