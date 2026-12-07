#include<bits/stdc++.h>
using namespace std;
//20260430
int main(){
    map<string,int> cnt;
    pair<string,int> ans;
    ans={"@",0};
    int n;
    string s;
    cin >> n;
    for(int i=0;i<n;i++){
        cin >> s;
        cnt[s]++;
        if(ans.second<cnt.at(s)) {
            ans.first=s;
            ans.second=cnt.at(s);
        }
    }
    cout << ans.first << " " << ans.second << endl;
}