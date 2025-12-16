#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
typedef long long ll;
ll n,m,ans,bgt[N],sa[N],sb[N];
struct node{ll a,b,ssum,tp;}dy[N];
bool cmp(node A,node B){
    if(A.ssum!=B.ssum) return A.ssum<B.ssum;
    else return A.a<B.a;
}
void solve(){
    int len1=0,len2=0;
    for(int j=1;;j++){
        if(j%2==1) sa[j]=sa[j-1]+dy[1].a;
        else sa[j]=sa[j-1]+dy[1].b;
        if(sa[j]>=m){
            len1=j;
            break;
        }
    }
    for(int j=1;;j++){
        if(j%2==1) sb[j]=sb[j-1]+dy[2].a;
        else sb[j]=sb[j-1]+dy[2].b;
        if(sb[j]>=m){
            len2=j;
            break;
        }
    }
    int ans=0;
    for(int i=1;i<=len1;i++){
        for(int j=1;j<=len2;j++){
            if(sa[i]+sb[j]<=m) ans=max(ans,i+j);
        }
    }
    cout<<ans;
    return;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>dy[i].a>>dy[i].b;
        dy[i].ssum=dy[i].a+dy[i].b;
        if(dy[i].a>=dy[i].b) dy[i].tp=2;
        else dy[i].tp=1;
    }
    sort(dy+1,dy+1+n,cmp);
    if(n==2){
        solve();
        return 0;
    }
    for(int i=1;i<=n;i++){
        if(dy[i].tp==2){
            if(m<dy[i].ssum) continue;
            ll tmp=m/dy[i].ssum;
            ans+=2ll*tmp;
            m-=tmp*dy[i].ssum;
            bgt[i]=1;
        }
        else{
            if(m<dy[i].a) continue;
            ll tmp=m/dy[i].ssum;
            ans+=2ll*tmp;
            m-=tmp*dy[i].ssum;
            if(m>=dy[i].a){
                m-=dy[i].a;
                ans++;
            }
            else{
                m+=dy[i].b;
                ans--;
            }
            bgt[i]=1;
        }
    }
    vector<ll>gds;
    for(int i=1;i<=n;i++){
        if(!bgt[i]) continue;
        if(dy[i].tp==1) gds.push_back(dy[i].b);
        else gds.push_back(dy[i].a);
    }
    sort(gds.begin(),gds.end());
    ll pic=0;
    for(int i=0;i<gds.size();i++){
        pic+=gds[i];
        if(m>=pic) ans++;
    }
    cout<<ans;
    return 0;
}
