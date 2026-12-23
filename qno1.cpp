//Tournament score tracker
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int> scores;
       for (int i = 0; i < n; i++) {
        string event;
        cin >> event;
          if (event == "A") {
               scores.push_back(scores.back() + scores[scores.size() - 2]);
             } else if (event == "X") {
                scores.push_back(2 * scores.back());
             } else if (event == "R") {
                scores.pop_back();
              } else {
                  scores.push_back(stoi(event));
           }
        }
    int total = 0;
    for (int score : scores) {
        total += score;
    }
     cout << total << '\n';
      return 0;
}