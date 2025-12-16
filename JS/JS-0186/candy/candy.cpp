#include<bits/stdc++.h>
using namespace std;
#define int long long
#define INF (int)(1e17)
#define pii pair<int,int>
#define fir first
#define sec second

const int N=1e5+9,M=1e5+9;
const int MOD=998244353,base=251;
inline void chkmax(int &x,int y){x=x<y?y:x;}
inline void chkmin(int &x,int y){x=x<y?x:y;}

int n,m,ans;
struct node{
    int a,b;
} a[N];
bool cmp1(node u,node v){
    return u.a+u.b<v.a+v.b;
}
bool cmp2(node u,node v){
    return u.a<v.a;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);

    cin>>n>>m;
    for(int i=1;i<=n;++i) cin>>a[i].a>>a[i].b;
    sort(a+1,a+n+1,cmp1);
    int tmp=a[1].a+a[1].b;
    sort(a+1,a+n+1,cmp2);
    int sum=0;
    ans=(m/tmp)*2;
    for(int i=1;i<=n;++i){
        sum+=a[i].a;
        if(sum>m) break;
        chkmax(ans,((m-sum)/tmp)*2+i);
    }
    cout<<ans;
}
