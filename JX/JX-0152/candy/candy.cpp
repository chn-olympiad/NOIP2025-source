#include<bits/stdc++.h>
#define int long long
#define x first
#define y second
#define double long double
#define PII pair<long long,long long>
using namespace std;
const int N=1e5+10;
int n,m;
int op[N],a[N][2];
struct nn{
    int v,id;
}b[N];
int ans,mi=3e18;
double mix;
bool cmp(nn a,nn s){
    return a.v<s.v;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i][0]>>a[i][1];
        b[i].v=a[i][0];
        b[i].id=i;
        mi=min(a[i][0]+a[i][1],mi);
        mix=(double)mi/2.0000;
    }
    sort(b+1,b+1+n,cmp);
    for(int i=1;i<=n;i++){
        if((double)b[i].v<=mix){
            op[b[i].id]^=1;
            m-=b[i].v;
            ans++;
        }
        else{
            break;
        }
        if(m<=0){
            if(m<0)ans--;
            cout<<ans;
            return 0;
        }
    }
    while(m>0){
        m-=mi;
        ans+=2;
    }
    if(m<0){
        m+=mi;
        ans-=2;
    }
    for(int i=1;i<=n;i++){
        b[i].v=a[i][op[i]];
        b[i].id=i;
    }
    sort(b+1,b+1+n,cmp);
    for(int i=1;i<=n;i++){
        if(m>=b[i].v){
            m-=b[i].v;
            ans++;
        }
        else break;
    }
    cout<<ans;
    return 0;
}
