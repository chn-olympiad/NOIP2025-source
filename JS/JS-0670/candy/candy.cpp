#include<bits/stdc++.h>
using namespace std;
long long n,m,c,a,b,i,minn=2147483647,ans,x[100005],g,dann;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(i=1;i<=n;++i){
        scanf("%lld%lld",&a,&b);
        x[++c]=a;
        minn=min(minn,a+b);
    }
    ans=(m/minn)*2;
    dann=ans;
    g=m/minn;
    m=m%minn;
    sort(x+1,x+n+1);
    for(i=1;i<=n;++i){
        if(x[i]>=minn){
            break;
        }
        else if(x[i]<=m){
            m-=x[i];
            dann++;
            ans=max(ans,dann);
        }
        else if(g>0){
            while(g>0&&x[i]>m){
                --g;
                m+=minn;
                dann-=2;
            }
            if(x[i]<=m){
                m-=x[i];
                ++dann;
            }
            ans=max(ans,dann);
        }
        else{
            break;
        }
    }
    printf("%lld",ans);
    return 0;
}

