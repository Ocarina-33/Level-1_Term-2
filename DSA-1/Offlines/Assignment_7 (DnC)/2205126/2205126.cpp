#include <iostream>
#include <vector>
#include <utility>
#include <climits>

using namespace std;

pair<int, pair<int, int>> HottestStreak(vector<int>& v, int start, int end) {
    if (start == end) {
        
        return {v[start], {start, start + 1}};        //base case
    }

    int mid = (start + end) / 2;


    pair<int, pair<int, int>> ls = HottestStreak(v, start, mid);          //left subarray
    pair<int, pair<int, int>> rs = HottestStreak(v, mid + 1, end);        //right subarray

    
    int sumL = 0, maxsumL = INT_MIN, startInd = mid;                     //midarray
    for (int i = mid; i >= start; i--) {
        sumL += v[i];
        if (sumL > maxsumL) {
            maxsumL = sumL;
            startInd = i;
        }
    }

    int sumR = 0, maxsumR = INT_MIN, endInd = mid + 1;
    for (int i = mid + 1; i <= end; i++) {
        sumR += v[i];
        if (sumR > maxsumR) {
            maxsumR = sumR;
            endInd = i;
        }
    }

    pair<int, pair<int, int>> mids = {maxsumL + maxsumR, {startInd, endInd + 1}};

   
    vector<pair<int, pair<int, int>>> results = {ls, rs, mids};      
    pair<int, pair<int, int>> best = results[0];                    //Comparing

    for (auto& result : results) {
        if (result.first > best.first || (result.first == best.first && (result.second.second - result.second.first < best.second.second - best.second.first))) {

            best = result;
        }
    }

    return best;
}

int main() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    pair<int, pair<int, int>> ans = HottestStreak(v, 0, n - 1);

    cout << "[ ";
    for (int i = ans.second.first; i < ans.second.second; i++) {
        cout << v[i];
        if(i < ans.second.second-1) cout<<", ";
    }
    cout << " ] with a sum of " << ans.first << endl;

    return 0;
}
