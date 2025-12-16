#include<bits/stdc++.h>
#define int long long
#define QwQ return 0;
using namespace std;
struct node{
    long double val;
    bool one;
    int id;
};
int n,ans,m,last=LONG_LONG_MAX;
bool vis[100005];
int a[100005],b[100005];
vector<node>candy_cost;
bool cmp(node x,node y){
    if (x.val==y.val){
        if (!x.one&&y.one) return b[x.id]<a[y.id];
        if (!x.one&&!y.one) return b[x.id]<b[y.id];
        if (x.one&&y.one) return a[x.id]<a[y.id];
        return a[x.id]<b[y.id];
    }
    return x.val<y.val;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    cin>>n>>m;
    for (int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        candy_cost.push_back({a[i]*1.0,1,i});
        candy_cost.push_back({(a[i]+b[i])/2.0,0,i});
    }
    sort(candy_cost.begin(),candy_cost.end(),cmp);
//    for (auto i:candy_cost){
//        cout<<i.val<<' '<<i.one<<' '<<i.id<<'\n'<<a[i.id]<<' '<<b[i.id]<<'\n';
//    }
//    cout<<'\n';
    for (auto i:candy_cost){
        auto pri=i.val;
        auto f=i.one;
        auto idx=i.id;
        if (m<last&&m*1.0<pri) break;
        if (last*1.0<=pri&&m>=last){
            m-=last;
            ans++;
            last=LONG_LONG_MAX;
        }
        if (f&&m>=a[idx]){
//            cout<<idx<<' '<<f<<' '<<1<<' '<<pri<<'\n';
            ans++;
            m-=(int)pri;
            vis[idx]=1;
        }else if (!f&&m>=0){
            pri*=2;
            if (!vis[idx]){
//                cout<<idx<<' '<<f<<' '<<(m/(int)pri)*2<<' '<<pri<<'\n';
                ans+=(m/(int)pri)*2;
                m-=((m/(int)pri)*(int)pri);
            }else{
                if (m<b[idx]) continue;
                else{
                    m-=b[idx];
                    ans++;
                    ans+=(m/(int)pri)*2;
//                    cout<<idx<<' '<<f<<' '<<(m/(int)pri)*2+1<<' '<<pri<<'\n';
                    m-=((m/(int)pri)*(int)pri);
                }
            }
            last=a[idx];
        }
//        cout<<m<<'\n';
    }
    cout<<ans;
    QwQ;
}
