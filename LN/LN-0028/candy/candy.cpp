#include<bits/stdc++.h>
#define EQ ==
using namespace std;
typedef long long ll;
typedef double db;
const int N=100100;
int n,tot=0;
ll m,ans=0;
pair<db,int> val[N<<1];
int main(){
    cin.tie(0)->ios::sync_with_stdio(0);
    cout.tie(0)->ios::sync_with_stdio(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int t=1;t<=n;t++){
        int x,y;
        cin>>x>>y;
        val[++tot]={(db)(x+y)/2.0,1};
        val[++tot]={x,2};
    }
    sort(val+1,val+tot+1);
    for(int t=1;t<=tot;t++){
        db now=val[t].first;int typ=val[t].second;
        if(m<now){
            break;
        }
        if(typ EQ 2){
            ans++;m-=now;
        }
        else{
            ll tmp=(m/(now*2))*2;
            ans+=tmp;m-=now*tmp;
        }
    }
    cout<<ans<<'\n';
    return 0;
}