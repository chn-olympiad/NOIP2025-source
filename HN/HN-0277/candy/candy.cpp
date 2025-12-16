#include<bits/stdc++.h>
using namespace std;
#define int long long
int const N=1e5+500;
struct jgt{
    int j,o,je;
    float oe;
}e[N];
bool cmp(jgt a,jgt b){
    return a.j<b.j;
}
int lll=INT_MAX;
double lz=lll;
int h;
int sum[N],num[N];
map<int,int> mp;
priority_queue<pair<int,int> > q;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m;
    cin>>n>>m;
    int ans=0;
    for(int i=1;i<=n;i++){
        cin>>e[i].j>>e[i].o;
    }
    sort(e+1,e+n+1,cmp);
    for(int i=1;i<=n;i++){
        e[i].je=e[i].j;
        e[i].oe=(e[i].o+e[i].j)*1.0/2;
        if(lz-e[i].oe>=0) lz=e[i].oe,h=i;
        q.push({-e[i].j,i});
    }
    int nm=m-(m/(e[h].j+e[h].o))*(e[h].j+e[h].o);
    for(int i=1;i<=n;i++){
        if(e[i].j>lz) continue;
        sum[i]=sum[i-1]+e[i].j;
        num[i]=ceil(sum[i]*1.0/(lz*2))*2;
        mp[num[i]]++;
    }
    for(int i=1;i<=n;i++){
        if(e[i].j>lz) break;
        if(i==1&&(num[i]==2&&mp[num[i]]>1)){
            ans+=1,m-=e[i].j;
            continue;
        }
        if(num[i]<=i&&mp[num[i]]>1) ans+=1,m-=e[i].j,q.pop();
    }
    ans=ans+(m/(e[h].j+e[h].o))*2,m=m-(m/(e[h].j+e[h].o))*(e[h].j+e[h].o);
    while(m>=0){
        pair<int,int> ceo=q.top();q.pop();
        int x=-ceo.first,y=ceo.second;
        if(m<=x) break;
        if(x==e[y].j) q.push({-e[y].o,y});
        m-=x,ans+=1;
    }
    cout<<ans<<endl;
    return 0;
}
