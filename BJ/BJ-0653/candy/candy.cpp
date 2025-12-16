/*
  ___
 /   \  This is a Sugar Bean.
 \___/  Sugar Bean don't judge your flaws.
May the God of Sugar Bean bless all OIers.
*/
#include<bits/stdc++.h>
using namespace std;
#define LL long long
#define N 100005

LL read(){
    char ch=getchar();
    LL x=0;
    int p=1;
    while(ch<'0'||ch>'9'){
        if(ch=='-')p=-p;
        ch=getchar();
    }
    while('0'<=ch&&ch<='9'){
        x=(x<<3)+(x<<1)+(ch^48);
        ch=getchar();
    }
    return x*p;
}
void write(LL x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>9)write(x/10);
    putchar('0'+x%10);
}

struct node{
    LL x,y,pos;
}a[N];
bool vis;
LL nps;
bool cmpall(node u,node v){
    if(u.x+u.y==v.x+v.y)return u.x>v.x;
    return u.x+u.y<v.x+v.y;
}
bool cmpx(node u,node v){
    return u.x<v.x;
}
bool cmpx2(node u,node v){
    if(u.pos==nps)return 1;
    if(v.pos==nps)return 0;
    return u.x<v.x;
}
LL sum[N][3];
vector<LL>temp;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    LL n,m,nx,ny,ans=0,sum=0;
    scanf("%lld%lld",&n,&m);
    for(LL i=1;i<=n;i++){
        scanf("%lld%lld",&a[i].x,&a[i].y);
        a[i].pos=i;
    }

    sort(a+1,a+n+1,cmpall);
    nx=a[1].x,ny=a[1].y,nps=a[1].pos;

    sort(a+1,a+n+1,cmpx);
    for(LL i=1;i<=n;i++){
        //printf("i:%lld\n",i);
        sum+=a[i].x;
        if(a[i].pos==nps)vis=1;
        if(sum>m)break;
        LL tempm=m,tempans=0;
        tempm-=sum;
        tempans+=i;
        //printf("tempm:%lld tempans:%lld vis:%d\n",tempm,tempans,vis);
        if(vis){
            if(tempm>=ny){
                tempm-=ny;
                tempans++;
            }
            else{
                ans=max(ans,tempans);
                continue;
            }
        }
        //printf("tempm:%lld tempans:%lld vis:%d\n",tempm,tempans,vis);
        tempans+=tempm/(nx+ny)*2;
        tempm%=(nx+ny);
        if(tempm>=nx){
            tempm-=nx;
            tempans++;
        }
        //printf("tempans:%lld\n",tempans);
        ans=max(ans,tempans);
    }

    sort(a+1,a+n+1,cmpx2);
    sum=0;
    for(LL i=1;i<=n;i++){
        //printf("i:%lld %lld %lld\n",i,a[i].x,a[i].y);
        sum+=a[i].x;
        if(a[i].pos==nps)vis=1;
        if(sum>m)break;
        LL tempm=m,tempans=0;
        tempm-=sum;
        tempans+=i;
        //printf("tempm:%lld tempans:%lld vis:%d\n",tempm,tempans,vis);
        if(vis){
            if(tempm>=ny){
                tempm-=ny;
                tempans++;
            }
            else{
                ans=max(ans,tempans);
                continue;
            }
        }
        //printf("tempm:%lld tempans:%lld vis:%d\n",tempm,tempans,vis);
        tempans+=tempm/(nx+ny)*2;
        tempm%=(nx+ny);
        if(tempm>=nx){
            tempm-=nx;
            tempans++;
        }
        //printf("tempans:%lld\n",tempans);
        ans=max(ans,tempans);
    }
    printf("%lld",ans);
    return 0;
}
