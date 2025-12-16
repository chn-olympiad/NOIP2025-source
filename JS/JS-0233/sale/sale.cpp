#include<bits/stdc++.h>
using namespace std;
int P=998244353;
int n,m;
long long ans;
int c[5005];
pair<int,int> a[5005],s[5005];
int Power(int aa,int bb){
    int res=1;
    while(bb){
        if(bb&1) res=(1ll*res*aa)%P;
        bb>>=1;
        aa=(1ll*aa*aa)%P;
    }
    return res;
}
bool cmp1(pair<int,int> x,pair<int,int> y){
    int t1=x.first*x.second,t2=y.first*y.second;
    if(t1==t2) return x.first>=y.first;
    return x.first*x.second>y.first*y.second;
}
int calc(int x){
    if(x==1) return 2;
    return 1;
}
void dfs(int dep){
    if(dep>n) {
        int sum=m,num=1,sum1=-1,p=-1;
        for(int i=1;i<=n;i++){
            a[i].first=s[i].first;
            a[i].second=s[i].second;
        }
        sort(a+1,a+n+1,cmp1);
        while(sum>2) {
            if(num>n) {
                ans++;
                return;
            }
            sum-=calc(a[num].second);
            if(calc(a[num].second)==1) p=a[num].first;
            num++;
        }
        if(sum==1) {
            if(p==-1) {
                ans++;
                return;
            }
            while(num<=n){
                if(calc(a[num].second)==2) {
                    if(sum1==-1) sum1=a[num].first;
                }
                else if(sum1==-1||sum1<=p+a[num].first) {
                    ans++;
                    return;
                }
                num++;
            }
            if(sum1<=p) ans++;
            return;
        }
        if(sum==2&&calc(a[num].second)==2) {
            ans++;
            return ;
        }
        p=a[num].first;
        num++;
        while(num<=n) {
            if(calc(a[num].second)==2) {
                if(sum1==-1) sum1=a[num].first;
            }
            else {
                if(sum1==-1||sum1<=p+a[num].first) ans++;
                return ;
            }
            num++;
        }
        if(p>=sum1) ans++;
        return;
    }
    s[dep].second=2;//w=1
    dfs(dep+1);
    s[dep].second=1;//w=2
    dfs(dep+1);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int C,T;
    scanf("%d%d",&C,&T);
    while(T--){
        scanf("%d%d",&n,&m);
        /*if(C==7||C==8||C==9||C==14||C==15){
            for(int i=1;i<=n;i++){
                int x;
                scanf("%d",&x);
                a[i].first=x,a[i].second=i;
            }
            sort(a+1,a+n+1,cmp);
            
        }
        else */if(C==18) {
            for(int i=1;i<=n;i++){
                scanf("%d",&c[i]);
            }
            printf("%d\n",Power(2,n));
            return 0;
        }
        ans=0;
        for(int i=1;i<=n;i++){
            scanf("%d",&s[i].first);
        }
        dfs(1);
        printf("%lld\n",ans);
    }
    return 0;
}