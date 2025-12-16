#include<bits/stdc++.h>
using namespace std;
long long n,m,minn=1e10,minx=1e10,ans=0,miny=1e10,minnx,sum=0;
bool flag=false,mark[100010];
struct candy{
    long long x,y,add;
}c[100010];
bool cmp(candy a,candy b){
    if(a.x!=b.x) return a.x<b.x;
    return a.y>b.y;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);

    for(long long i=1;i<=n;i++){
        scanf("%lld%lld",&c[i].x,&c[i].y);
        minx=min(c[i].x,minx);
        miny=min(c[i].y,miny);
        c[i].add=c[i].x+c[i].y;
        minn=min(minn,c[i].add);
    }
    if(minn==min(minx,miny)*2||minn==minx*2){
        ans=m/minn;
        ans*=2;
        if(m-(ans*minn/2)>=minx){
            ans++;
        }
        printf("%lld",ans);
        return 0;
    }else if(minn<minx*2){
        ans=m/minn;
        ans*=2;
        if(m-(ans*minn/2)>=minx){
            ans++;
        }
        printf("%lld",ans);
        return 0;
    }else{
        sort(c+1,c+1+n,cmp);
        long long ans1=0;
        ans1=m/minn;
        long long m1=m-ans1*minn;
        ans1=0;
        for(int i=1;i<=n;i++){
            if(c[i].x+c[i].y==minn){
                minnx=i;
            }
        }
        if(m1>minx){
            for(int i=1;i<=n;i++){
                if(c[i].x<=m1){
                    mark[i]=1;
                    sum+=c[i].x;
                    ans1++;
                    m1-=c[i].x;
                }
            }
        }
        m1=m;
        for(int i=1;i<=n;i++){
            if(mark[i]==0&&mark[i+1]==0&&c[i].x+c[i+1].x<minn&&c[i].x+c[i+1].x<=m1){
                ans+=2;
                m1-=(c[i].x+c[i+1].x);
                mark[i+1]=1;
                mark[i]=1;
            }else if(mark[i]==0&&c[i].x<=m1&&(m1-sum)%minn>=c[i].x){
                ans++;
                mark[i]=1;
                sum+=c[i].x;
            }else if(c[i].x+c[i+1].x>m1||c[i].x+c[i+1].x>minn) break;
        }
        ans+=(m1-sum)/minn*2+ans1;
        printf("%lld",ans);
    }




    return 0;
}
