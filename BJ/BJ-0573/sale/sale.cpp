#include<bits/stdc++.h>
using namespace std;
#define int long long
int f,t,m=998244353,a,b,c[100005],ans,j[100005],nj[100005],p[100005],l[100005],g[100005],k[100005],fans;
int qp(int x,int y){
    if(y==0){
        return 1;
    }
    if(y==1){
        return x%m;
    }
    int g=qp(x*x%m,y/2)%m;
    if(y%2==0){
        return g;
    }else{
        return g*x%m;
    }
}
int C(int a,int b){
    if(b>a||b<0)return 0;
    return j[a]*nj[b]%m*nj[a-b]%m;
}
struct mk{
    int x,y,id;
}ttt[1000005];
bool cmpp(mk l,mk r){
    if(l.y==r.y){
        return l.x>r.x;
    }
    return l.y>r.y;
}
void dfs2(int now,int le,int re){
    if(now==a+1){
        fans=max(fans,re);
        return ;
    }
    if(le>=g[now]){
        k[now]=1;
        dfs2(now+1,le-g[now],re+c[now]);
    }
    k[now]=0;
    dfs2(now+1,le,re);
}
void dfs(int now){
    if(now==a+1){
        for(int i=1;i<=a;i++){
            ttt[i].x=c[i]*2;
            ttt[i].y=ttt[i].x/g[i];
            ttt[i].id=i;
        }
        sort(ttt+1,ttt+a+1,cmpp);
        int le=b;
        int re=0;
        for(int i=1;i<=a;i++){
            if(le>=g[ttt[i].id]){
                le-=g[ttt[i].id];
                re+=ttt[i].x;
            }
        }
        fans=0;
        dfs2(1,b,0);
        if(fans==re*2){
            ans++;
            ans%=m;
        }
        return ;
    }
    g[now]=1;
    dfs(now+1);
    g[now]=2;
    dfs(now+1);
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld %lld",&f,&t);
    j[0]=1;
    p[0]=1;
    for(int i=1;i<=100000;i++){
        j[i]=j[i-1]*i%m;
        p[i]=p[i-1]*2%m;
    }
    nj[100000]=qp(j[100000],m-2);
    for(int i=99999;i>=0;i--){
        nj[i]=nj[i+1]*(i+1)%m;
    }
    while(t--){
        scanf("%lld %lld",&a,&b);
        for(int i=1;i<=a;i++){
            scanf("%lld",&c[i]);
        }
        sort(c+1,c+a+1);
        ans=p[a];
        if(f==18){
            printf("%lld\n",ans);
            continue;
        }
        if((f>=10&&f<=12)||(f>=19&&f<=20)){
            for(int i=1;i<=b;i+=2){
                int mi=C(a,b-i);
                mi=mi-C(b-(i+1)/2,b-i);
                ans=(ans-mi+m)%m;
            }
            printf("%lld\n",ans);
            continue;
        }
        if((f>=7&&f<=9)||(f>=14&&f<=15)){
            int mx=c[a]/2,l;
            for(int i=1;i<=a;i++){
                if(c[i]>mx){
                    l=i;
                    break;
                }
            }
            int now=l;
            for(int i=l;i<a;i++){
                for(int tt=now-1;tt>=0;tt--){
                    if(c[i]+c[tt]>=c[a])now=tt;
                    else break;
                }
                int mi=0;
                if(now>=1)mi=mi+p[now-1];
                ans=(ans-mi+m)%m;
            }
            printf("%lld\n",ans);
        }
        ans=0;
        dfs(1);
        printf("%lld\n",ans);
    }
    return 0;
}
