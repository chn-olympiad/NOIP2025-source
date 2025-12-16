#include <bits/stdc++.h>
using namespace std;

const int N = 8e3+10,M = 1e8+10;

struct T{
    vector<int> child;
    int p=0;
    int value=0,cv = 0;
}t[N];

int a,n,m;//
long long ans=0;

void reset(){
    ans = 0;
    for(int i=0;i<=N;i++){
        t[i].child.clear();
        t[i].p = 0;
        t[i].value = 0;
        t[i].cv = 0;
    }
    return;
}

void solve(int node){
    if(t[node].child.size()==0){
        t[node].value = t[t[node].p].cv;
    }
    else t[node].value = t[t[node].p].value;
    for(int i=0;i<t[node].child.size();i++){
        solve(t[node].child[i]);
        t[node].value = max(t[node].value, t[t[node].child[i]].value+1);
        t[node].cv++;
    }
    return;
}

void get(int node){
    //cout << node << " " << t[node].value << endl;
    if(t[node].child.size()==0){
        ans+=t[node].value==0?1:0;
    }
    else ans += t[node].value+1;
    for(int i=0;i<t[node].child.size();i++){
        get(t[node].child[i]);
    }
    return;
}

 int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin >> a;
    while(a--){
        //reset
        reset();
        //solve
        cin >> n >> m;
        for(int i=2;i<=n;i++){
            int p;
            cin >> p;
            t[i].p = p;
            t[p].child.push_back(i);
        }
        solve(1);
        get(1);
        cout << ans << endl;
    }
    return 0;
 }