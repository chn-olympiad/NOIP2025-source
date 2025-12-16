#include<bits/stdc++.h>
#define int long long
#define fs first
#define sd second
using namespace std;
const int N=5005,P=998244353;
int a[N];
int qmi(int a,int b){
    int ans=1;
    for(;b;b>>=1,a=a*a%P){
        if(b&1) ans=ans*a%P;
    }
    return ans;
}
int jc[N],jcn[N];
int C(int n,int m){
    if(n<m) return 0;
    return jc[n]*jcn[m]%P*jcn[n-m]%P;
}
int n,m;
int w[N];
bool cmp(int x,int y){
    int t1=a[x]*1.0/w[x],t2=a[y]*1.0/w[y];
    if(t1!=t2) return t1>t2;
    if(a[x]!=a[y]) return a[x]>a[y];
    return x<y;
}
int solve(){
    vector<int> t1,t2;
    for(int i=1;i<=n;i++){
        if(w[i]==1) t1.push_back(a[i]);
        else t2.push_back(a[i]);
    }
    sort(t1.begin(),t1.end());
    t1.push_back(0);
    reverse(t1.begin(),t1.end());
    sort(t2.begin(),t2.end());
    t2.push_back(0);
    reverse(t2.begin(),t2.end());
    for(int i=1;i<t1.size();i++) t1[i]+=t1[i-1];
    for(int i=1;i<t2.size();i++) t2[i]+=t2[i-1];
    int ans=t1[min(m,(int)t1.size()-1)];
    for(int i=1;i<t2.size();i++){
        if(i*2>m) break;
        ans=max(ans,t2[i]+t1[min(m-i*2,(int)t1.size()-1)]);
    }
    return ans;
}
int workn10(int dep){
    if(dep>n){
        vector<int> t;
        for(int i=1;i<=n;i++) t.push_back(i);
        sort(t.begin(),t.end(),cmp);
        int q=m;
        int ans=0;
        for(int i=0;i<t.size();i++){
            if(q==0) break;
            if(w[t[i]]<=q){
                q-=w[t[i]];
                ans+=a[t[i]];
            }
        }
        if(ans<solve()) return 0;
        return 1;
    }
    w[dep]=1;
    int ans=0;
    ans=(ans+workn10(dep+1))%P;
    w[dep]=2;
    ans=(ans+workn10(dep+1))%P;
    return ans;
}
void workc2(){
    sort(a+1,a+n+1);
    reverse(a+1,a+n+1);
    double t=a[1]/2.0;
    vector<int> b,c;
    for(int i=2;i<=n;i++) {
        if(a[i]>t) b.push_back(a[i]);
        else c.push_back(a[i]);
    }
    int j=0;
    int ans=qmi(2,n);
    for(int i=b.size()-1;i>=0;i--){
        while(j<c.size()&&b[i]+c[j]>=a[1]) j++;
        ans=(ans+P-qmi(2,c.size()-j))%P;
    }
    cout<<ans<<'\n';
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int C,T;
    cin>>C>>T;
    jc[0]=1;
    for(int i=1;i<=5000;i++) jc[i]=jc[i-1]*i%P;
    jcn[5000]=qmi(jc[5000],P-2);
    for(int i=4999;i>=0;i--) jcn[i]=jcn[i+1]*(i+1)%P;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i];
        if(n<=10) cout<<workn10(1)<<'\n';
        else if(m==2) workc2();
        else cout<<qmi(2,n)<<'\n';
    }
    return 0;
}
/*
0 1
3 2
1 3 5
*/