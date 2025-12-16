#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e6+7;
#define mod 998244353
int c,t;
int n,m,ans=0;
struct C{
    int a,vis;
    double x;
}candyn[N];

int qpow(int a,int b){
    int res=1;
    while(b>0){
        if(b&1) res=res*a%mod;
        else a=a*a%mod;
        b>>=1;
    }
    res*=a;
    res%=mod;
    return res;
}

bool cmp(C aa,C bb){
    if(aa.x==bb.x) return aa.a>bb.a;
    return aa.x>bb.x;
}
int choo[N];
int cho(int res){
    int anss=0;
    if(res<=0) return 0;
    for(int i=1;i<=n;i++){
        if(choo[i]) continue;
        if(res>=candyn[i].vis){
            choo[i]=1;
            anss+=cho(res-candyn[i].vis)+candyn[i].a;
            choo[i]=0;
        }else continue;
    }
    return anss;
}
bool check(int res){
    for(int i=1;i<=n;i++){
        candyn[i].x=double(candyn[i].a/candyn[i].vis);
    }
    sort(candyn+1,candyn+1+n,cmp);
    int num=0;
    int ress=res;
    for(int i=1;i<=n;i++){
        if(res>=candyn[i].vis){
            res-=candyn[i].vis;
            num+=candyn[i].a;
        }else continue;
    }
    cout<<cho(ress)<<"\n";
    if(num==cho(ress)) return true;
    return false;
}
void dfs(int u,int res){
    if(u>n){
        if(check(res)){
            ans++;
            ans%=mod;
        }
        return;
    }
    candyn[u].vis=1;
    dfs(u+1,res);
    candyn[u].vis=2;
    dfs(u+1,res);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        bool temp=1;
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%d",&candyn[i].a);
            if(i>1&&candyn[i].a!=candyn[i-1].a) temp=0;
        }
        if(temp){
            int anss=qpow(2,n);
            anss%=mod;
            printf("%d\n",anss);
            continue;
        }
        dfs(1,m);
        printf("%d\n",ans);
        ans=0;
    }
	return 0;
}
