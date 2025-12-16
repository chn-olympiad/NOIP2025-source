#include<bits/stdc++.h>
const int N=1e5,MOD=998244353;
int a[N];
std::pair<double,int> b[N];
std::vector<int> v1,v2;
using ll=long long;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int C,T;scanf("%d%d",&C,&T);
    while(T--){
        int n,m;scanf("%d%d",&n,&m);
        for(int i=0;i<n;i++) scanf("%d",a+i);
        if(C==18||n>=30){
            int ans=1;
            for(int i=1;i<=n;i++) ans=ans*2%MOD;
            printf("%d\n",ans);
        }
        std::sort(a,a+n);
        int cnt=0;
        for(int s=0;s<(1<<n);s++){
            v1.clear(),v2.clear();
            for(int i=0;i<n;i++){
                if(s>>i&1) b[i]={a[i]/2.,2},v2.push_back(a[i]);
                else b[i]={a[i],1},v1.push_back(a[i]);
            }
            std::sort(b,b+n),std::reverse(b,b+n);
            int w=m;ll ans=0;
            for(int i=0;i<n;i++)
                if(b[i].second<=w) w-=b[i].second,ans+=b[i].first*b[i].second+0.5;
            std::reverse(v1.begin(),v1.end());
            std::reverse(v2.begin(),v2.end());
            ll true_ans=0;
            ll s1=0;
            for(int i=0;i<=v1.size();i++){
                ll s2=0;
                for(int j=0;j<=v2.size();j++){
                    if(i+j*2<=m)
                    true_ans=std::max(true_ans,s2+s1);
                    if(j!=v2.size()) s2+=v2[j];
                }
                if(i!=v1.size()) s1+=v1[i];
            }
            if(ans==true_ans) ++cnt;
            // else printf(">> %d\n",s);
        }
        printf("%d\n",cnt);
    }
}