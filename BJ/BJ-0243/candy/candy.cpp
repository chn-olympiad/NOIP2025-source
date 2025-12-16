#include<bits/stdc++.h>
#define N 1000001
using namespace std;
int n;
long long m;
struct can{
    long long a,b;
}c[N];
int cmp1(can x,can y){
    return x.a+x.b<y.a+y.b;
}
int cmp2(can x,can y){
    return x.a<y.a;
}
long long ans=0,sum[N],mem[N],h=0,sum2[N];
map<int,int>jl;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>c[i].a>>c[i].b;
    }
    sort(c+1,c+1+n,cmp1);
    long long t=c[1].a+c[1].b;
    sort(c+1,c+1+n,cmp2);
    for(int i=1;i<=n;i++){
        sum[i]=max((long long )0,sum2[i-1]+c[i].a-(m%t));
        sum2[i]=sum2[i-1]+c[i].a;
    }
    for(int i=2;i<=n;i++){
        if(ceil((double)sum[i]/t)!=ceil((double)sum[i-1]/t)){
            jl[ceil((double)sum[i-1]/t)]=i-1;
            mem[++h]=ceil((double)sum[i-1]/t);
        }
    }
    mem[++h]=sum[n]/t;
    jl[sum[n]/t]=n;
    ans+=2*(m/t);
    m%=t;
    long long maxx=0;
    for(int i=1;i<=h;i++){
        if(jl[mem[i]]>2*mem[i]){
            maxx=max(maxx,jl[mem[i]]-2*mem[i]);
        }
    }
    ans+=maxx;
    cout<<ans;
    return 0;
}
