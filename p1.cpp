#include <bits/stdc++.h>
using namespace std;

/*
    Function: canBeEqual
    --------------------
    Checks if two strings can be made equal by swapping characters
    only at positions where index difference is 2.

    Approach:
    - Split characters into two groups:
        1. Even indices (0, 2, 4, ...)
        2. Odd indices (1, 3, 5, ...)
    - Sort each group for both strings
    - Compare the groups

    If both even and odd groups match, return true.
*/

bool canBeEqual(string s1, string s2) {
    // Edge case: lengths must be equal
    if (s1.size() != s2.size()) return false;

    vector<char> even1, odd1;
    vector<char> even2, odd2;

    // Step 1: Split into even and odd index groups
    for (int i = 0; i < s1.size(); i++) {
        if (i % 2 == 0) {
            even1.push_back(s1[i]);
            even2.push_back(s2[i]);
        } else {
            odd1.push_back(s1[i]);
            odd2.push_back(s2[i]);
        }
    }

    // Step 2: Sort each group
    sort(even1.begin(), even1.end());
    sort(even2.begin(), even2.end());
    sort(odd1.begin(), odd1.end());
    sort(odd2.begin(), odd2.end());

    // Step 3: Compare groups
    return (even1 == even2) && (odd1 == odd2);
}

// Example usage
int main() {
    string s1 = "abcd";
    string s2 = "cbad";

    if (canBeEqual(s1, s2)) {
        cout << "True" << endl;
    } else {
        cout << "False" << endl;
    }

    return 0;
}
