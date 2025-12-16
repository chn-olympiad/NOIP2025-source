#include<bits/stdc++.h>
using namespace std;
template<typename T> inline void read(T &x){x=0;int f=1;char c=getchar();while(c<'0'||c>'9'){if(c=='-')f*=-1;c=getchar();}while(c>='0'&&c<='9')x=(x<<1)+(x<<3)+(c^48),c=getchar();x*=f;}
template<typename T> inline void write(T x){if(x>9)write(x/10);putchar(x%10+'0');}
const int N=5010,mod=998244353;
int c,T,n,m,a[N],w[N],v1[N],v2[N],id[N];
int ans;
bool cmp(int x,int y){return x>y;}
bool cmp2(int x,int y){
    if(1.0*a[x]/w[x]!=1.0*a[y]/w[y])return 1.0*a[x]/w[x]>1.0*a[y]/w[y];
    if(a[x]!=a[y])return a[x]>a[y];
    return x<y;
}
void dfs(int nw){
    if(nw>n){
        int len1=0,len2=0;
        for(int i=1;i<=n;++i)
            if(w[i]==1)v1[++len1]=a[i];
            else v2[++len2]=a[i];
        sort(v1+1,v1+1+len1,cmp),sort(v2+1,v2+1+len2,cmp);
        v1[len1+1]=v2[len2+1]=0;
        int sum=m,l=1,r=1,val=0;
        while(sum>1){
            if(l<=len1&&v1[l]+v1[l+1]>v2[r])val+=v1[l]+v1[l+1],sum-=2,l+=2;
            else if(r<=len2)val+=v2[r],sum-=2,++r;
            else break;
        }
        if(sum&&l<=len1)val+=v1[l];
        for(int i=1;i<=n;++i)id[i]=i;
        sort(id+1,id+1+n,cmp2);
        sum=m;int val2=0;
        for(int i=1;i<=n;++i)
            if(sum>=w[id[i]])sum-=w[id[i]],val2+=a[id[i]];
        if(val==val2){
            ++ans;
            // cout<<"!";
        }
        // for(int i=1;i<=n;++i)cout<<w[i]<<" ";cout<<"\n";
        //     cout<<val<<" "<<val2<<"\n";
        return;
    }
    w[nw]=1,dfs(nw+1);
    w[nw]=2,dfs(nw+1);
}
void solve(){
    read(n),read(m),ans=0;
    for(int i=1;i<=n;++i)read(a[i]);
    dfs(1),write(ans),putchar('\n');
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    read(c),read(T);
    while(T--)solve();
    return 0;
}