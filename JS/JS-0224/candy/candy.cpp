#include<bits/stdc++.h>
#define LL long long
using namespace std;
    int n;
    LL m,ans;
    bool f1,f2;
    int d[100001],pd;//point of d
    LL min1=2000000001,min2=2000000001;
    int qz=INT_MAX,sa=INT_MAX;//qianzhi
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    int x,y;
    LL ss;
    for(int i=1;i<=n;i++){
        scanf("%d%d",&x,&y);
        ss=x+y;
        if(x<y){
            f2=1;
            d[++pd]=x;
            if(x+y<min2){
                min2=x+y;
                qz=x;
            }
            else if(x+y==min2){
                qz=min(x,qz);
            }
        }
        else f1=1,min1=min(min1,ss);
        if(x==y)sa=min(sa,x);
    }
    sort(d+1,d+pd+1);
    LL lm,p,ans1;
    if(f1){
        ans=0;
        lm=m;
        for(p=1;d[p]*2<min1&&p<=pd;p++){
            lm-=d[p];
            if(lm<0){lm+=d[p];p--;break;}
        }
        p--;
        ans+=p;
        ans+=(int)(lm/min1)*2;
        lm-=(int)(lm/min1)*min1;
        if(p>0&&pd>0&&d[p]<=lm)ans++;
        if(sa<=lm)ans++;
        ans1=ans;
    }
    if(f2){
        ans=0;
        lm=m;
        for(p=1;d[p]*2<min2&&p<=pd;p++){
            lm-=d[p];
            if(lm<0){lm+=d[p];p--;break;}
        }
        p--;
        ans+=p;
        if(d[p]<qz)lm-=qz,ans++;
        ans+=(int)(lm/min2)*2;
        lm-=(int)(lm/min2)*min2;
        if(p>0&&pd>0&&d[p]<=lm)ans++;
    }
    if(f1&&f2)printf("%lld",max(ans1,ans));
    else printf("%lld",ans);
    return 0;
}