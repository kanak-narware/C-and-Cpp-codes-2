
#include<bits/stdc++.h>
using namespace std;

int LengthofLongeststring(string s) {
    vector<int> lastIndex(256, -1);

    int maxlength = 0;
    int left = 0;

    for(int right = 0; right < s.length(); right++) {

        char currentchar = s[right];

        if(lastIndex[currentchar] >= left) {
            left = lastIndex[currentchar] + 1;
        }

        lastIndex[currentchar] = right;

        maxlength = max(maxlength, right - left + 1);
    }

    return maxlength;
}

int main() {
    string s = "abcabcbb";

    cout << LengthofLongeststring(s) << endl;

    return 0;
}