#include <iostream>
#include <unordered_set>
using namespace std;

bool containsDuplicate(int a[], int n) {
    unordered_set<int> s;
    for (int i = 0; i < n; i++) {
        if (s.find(a[i]) != s.end()) return true;
        s.insert(a[i]);
    }
    return false;
}

int main() {
    int nums[] = {1, 2, 3, 1};
    int n = sizeof(nums)/sizeof(nums[0]);
    cout << (containsDuplicate(nums, n) ? "true" : "false") << endl;
    return 0;
}

