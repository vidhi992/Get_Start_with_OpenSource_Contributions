#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int largestRectangleArea(vector<int>& arr) {
        int n = arr.size();
        stack<int> st;
        int maxArea = 0;

        for (int i = 0; i < n; i++) {
            while (!st.empty() && arr[st.top()] > arr[i]) {
                int element = arr[st.top()];
                st.pop();
                int pse = st.empty() ? -1 : st.top();
                int nse = i;
                maxArea = max(maxArea, element * (nse - pse - 1));
            }
            st.push(i);
        }

        while (!st.empty()) {
            int element = arr[st.top()];
            st.pop();
            int pse = st.empty() ? -1 : st.top();
            int nse = n;
            maxArea = max(maxArea, element * (nse - pse - 1));
        }

        return maxArea;
    }
};

int main() {
    Solution sol;
    int n;
    cout << "Enter number of bars in histogram: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter heights of bars: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int result = sol.largestRectangleArea(arr);
    cout << "Largest Rectangle Area: " << result << endl;

    return 0;
}
