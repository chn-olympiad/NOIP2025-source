#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int n;
long long m,y[N];
struct node{
    long long val,id;
}sum[N],x[N];
bool vis[N];
bool cmp(node a,node b){
return a.val<b.val;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i].val>>y[i];
        sum[i].val=x[i].val+y[i];
        sum[i].id=x[i].id=i;
    }
    memset(vis,false,sizeof(vis));
    sort(sum+1,sum+n+1,cmp);
    sort(x+1,x+n+1,cmp);
    long long rk=sum[1].val/2;
    int i;
    long long rm=m,ans=0;
    for(i=1;i<=n;i++){
        if(x[i].val>rk||rm<x[i].val)
            break;
        ans++;
        rm-=x[i].val;
        if(x[i].id==sum[1].id){
            x[i].val=y[x[i].id];
            //cout<<x[i].val<<endl;
            continue;
        }
        vis[x[i].id]=true;
    }
    ans+=(rm/sum[1].val)*2;
    rm%=sum[1].val;
    sort(x+1,x+n+1,cmp);
    int bk=0;
    while(rm>0){
            if(bk>n)break;
        if(vis[x[i].id]){
            bk++;
            continue;
        }
        i=i%n+1;
        if(rm<x[i].val){
            bk++;
            continue;
        }
        ans++;
        rm-=x[i].val;
        vis[x[i].id]=true;
    }
    cout<<ans<<endl;
    return 0;
}
