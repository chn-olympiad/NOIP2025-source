#include<bits/stdc++.h>
using namespace std;

void solve(){
    int n,m;
    scanf("%d%d",&n,&m);
    vector<int> a(n);
    for(int i=0;i<n;i++)scanf("%d",&a[i]);
    int cnt=0;
    for(int s=0;s<(1<<n);s++){
        vector<int> w(n),p(n);
        for(int i=0;i<n;i++)w[i]=(s>>i)&1?2:1,p[i]=i;
        sort(p.begin(),p.end(),[&](int i,int j){
            if(a[i]*w[j]!=a[j]*w[i])return a[i]*w[j]>a[j]*w[i];
            if(w[i]!=w[j])return w[i]>w[j];
            return i<j;
        });
        vector<int> v1,v2;
        for(int i=0;i<n;i++)(w[i]==1?v1:v2).push_back(a[i]);
        int cur=m,ans=0,best=0;
        for(int i=0;i<n;i++){
            int u=p[i];
            if(cur>=w[u])cur-=w[u],ans+=a[u];
        }
        sort(v1.begin(),v1.end(),greater<int>());
        sort(v2.begin(),v2.end(),greater<int>());
        partial_sum(v1.begin(),v1.end(),v1.begin());
        partial_sum(v2.begin(),v2.end(),v2.begin());
        for(int i=0;i<=(int)v1.size();i++)
        for(int j=0;j<=(int)v2.size()&&i+j*2<=m;j++){
            best=max(best,(i?v1[i-1]:0)+(j?v2[j-1]:0));
        }
        if(ans==best)cnt++;
    }
    printf("%d\n",cnt);
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.ans","w",stdout);
    int T; scanf("%*d%d",&T);
    while(T--)solve();
    return 0;
}