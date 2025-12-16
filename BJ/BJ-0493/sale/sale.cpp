#include<iostream>
#include<algorithm>
using namespace std;
int n,m,ans=0;
struct node{
    int val,p;
    bool operator<(const node x)const{
        return val>x.val;
    }
};
node xjb[5005];
int a[5005],jg[5005],t[50005];
const int mod=998244353;
void dfs(int x){
    if(x==n+1){
        for(int i=1;i<=n;i++){
            xjb[i].val=a[i]/jg[i];
            xjb[i].p=i;
        }
        sort(xjb+1,xjb+1+n);
        int tmp=m,i=1,cnt=0;
        while(tmp>jg[xjb[i].p]){
            tmp-=jg[xjb[i].p];
            cnt++;
        }
        t[cnt]++;
        t[cnt]%=mod;
        return;
    }
    jg[x]=1;
    dfs(x+1);
    jg[x]=2;
    dfs(x+1);
}
int main(){
    int c,T;
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        dfs(1);
    }
    int i=50004;
    while(t[i]==0){
        i--;
    }
    cout<<t[i]<<endl;
    return 0;
}
