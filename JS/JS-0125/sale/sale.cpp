#include<bits/stdc++.h>
using namespace std;
const int P=998244353,MX=2*1e9;
int t,n,m,a[5005],ans,b,c,jie[10001];
priority_queue<int> q;
int read(){
    int x=0;char p=getchar();
    while(p<'0'||p>'9')p=getchar();
    while(p>='0'&&p<='9'){
        x=x*10+p-'0';
        p=getchar();
    }
    return x;
}
int qkm(int _a,int _b){
    int _x=1;
    while(_b){
        if(_b&1)_x=1LL*_x*_a%P;
        _a=1LL*_a*_a%P;
        _b>>=1;
    }
    return _x;
}
int find(int l,int r,int x){
    if(r-l==1)return l;
    int mid=(l+r)>>1;
    if(a[mid]>=x)return find(mid,r,x);
    else return find(l,mid,x);
}
int C(int x,int y){
    if(x>y||x<0||y<0)return 0;
    return 1LL*qkm(1LL*jie[y]*qkm(jie[y-x],P-2)%P,P-2)*jie[x]%P;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    c=read();t=read();a[0]=MX;jie[0]=1;
    for(int i=1;i<=10000;i++)jie[i]=1LL*jie[i-1]*i%P;
    for(;t--;){
        n=read();m=read();ans=0;
        for(int i=1;i<=n;i++)q.push(read());
        for(int i=1;i<=n;i++){
            a[i]=q.top();
            q.pop();
        }
        a[n+1]=0;
        for(int i=1;i<=n;i++){
            b=find(0,n+1,a[i]<<1)+1;
            if(b==i)continue;
            c=max(find(0,n+1,a[b]-a[i]),i)+1;
            ans=(1LL*(n-c+2)*C(m-b-1,i-2)%P+ans)%P;
        }
        ans=(P+qkm(2,n)-ans)%P;
        printf("%d\n",ans);
    }
    return 0;
}
