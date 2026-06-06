#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int kthLargest(vector<int>& nums, int k)
{
    // Min-heap
    priority_queue<int, vector<int>, greater<int>> pq;

    for (int x : nums)
    {
        pq.push(x);

        // Keep only k elements
        if (pq.size() > k)
            pq.pop();
    }

    return pq.top();
}

int main()
{
    vector<int> nums = {3, 2, 1, 5, 6, 4};
    int k = 2;

    cout << "Kth largest element = " << kthLargest(nums, k) << endl;

    return 0;
}