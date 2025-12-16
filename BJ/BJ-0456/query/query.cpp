#include <bits/stdc++.h>
using namespace std;
#define int long long
int ans[1030][50010],a[50010];
vector <int> ins[50010],del[50010];
set <int> ques; deque <int> q;
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    memset(ans,-0x3f,sizeof(ans));
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int n; cin>>n;
    for (int i=1; i<=n; i++){
        cin>>a[i]; a[i]+=a[i-1];
    }
    int qq; cin>>qq;
    for (int i=1; i<=qq; i++){
        int l,r; cin>>l>>r;
        ins[l].push_back(i);
        del[r+1].push_back(i);
    }
    for (int i=1; i<=n; i++){
        for (auto x:ins[i]) ques.insert(x);
        for (auto x:del[i]) ques.erase(x);
        vector<int> qques;
        for (auto x:ques) qques.push_back(x);
        if (ques.size()){
            for (int j=1; j<=n; j++){
                while (q.size()&&q.front()+i-1<j) q.pop_front();
                if (j+i-1<=n){
                    while (q.size()&&a[q.back()+i-1]-a[q.back()-1]<=a[j+i-1]-a[j-1])q.pop_back();
                    q.push_back(j);
                }
                for (auto x:qques){
                    ans[x][j]=max(ans[x][j],a[q.front()+i-1]-a[q.front()-1]);
                }
            }
            while (q.size()) q.pop_back();
        }
    }
    for (int i=1; i<=qq; i++){
        unsigned long long anss=0;
        for (int j=1; j<=n; j++){
            unsigned long long tmp=ans[i][j];
            tmp*=j; anss^=tmp;
        }
        cout<<anss<<"\n";
    }
}
