#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=200003;
ll m,mn=2e9,cnt,ans;
int n;
struct nod{
    ll a,b;
}p[N];
bool cmp(nod x,nod y){
    return x.a<y.a;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>p[i].a>>p[i].b;
        mn=min(p[i].a+p[i].b,mn);
    }
    sort(p+1,p+n+1,cmp);
    for(int i=1;i<=n;i++){
        if(p[i].a*2>=mn||m<p[i].a) break;
        ans=max(ans,cnt+m/mn*2);
        cnt++,m-=p[i].a;
        swap(p[i].a,p[i].b);
    }
    cnt+=m/mn*2,m%=mn;
    for(int i=1;i<=n;i++)
        if(p[i].a<=m){
            cnt++;
            break;
        }
    cout<<max(cnt,ans)<<endl;
    return 0;
}
