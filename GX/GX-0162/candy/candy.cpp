#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int n;
long long m;
long long a[N],b[N];
long long ans,sum;
struct node{
    long long h;
    bool operator <(const node &X)const{return h>X.h;}
};
priority_queue<node>qu;
long long read(){
    char c=getchar();
    long long p=0,f=1;
    while(c<'0'||c>'9'){if(c=='-1')f=-1;c=getchar();}
    while(c>='0'&&c<='9'){p=p*10+c-'0';c=getchar();}
    return p*f;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d",&n);
    m=read();
    int z,x=3e9,y=-1;
    for(int i=1;i<=n;i++){
        a[i]=read(),b[i]=read();
        if((a[i]+b[i]<x)||(a[i]+b[i]==x&&b[i]>y)){
            z=i;
            x=a[i]+b[i];
            y=b[i];
        }
    }
    for(int i=1;i<=n;i++){
        node t;
        t.h=a[i];
        qu.push(t);
    }
    ans=(m/x)*2;
    int j=0;
    while(!qu.empty()){
        node t=qu.top();
        sum+=t.h;
        if(sum>m)break;
        j++;
        qu.pop();
        ans=max(ans,((m-sum)/x)*2+j);
    }
    printf("%lld",ans);
    return 0;
}

