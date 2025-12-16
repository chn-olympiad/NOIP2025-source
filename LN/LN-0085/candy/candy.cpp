#include <bits/stdc++.h>
using namespace std;

// jrx ^_^

struct node{
    int x,y;
    bool flag=false;
    bool k=false;
}a[100010];

bool cmp(node a,node b){
    if(a.x+a.y==b.x+b.y){
        return a.y<b.y;
    }
    return a.x+a.y<b.x+b.y;
}

bool cmp2(node a,node b){
    return a.x<b.x;
}

bool cmp3(node a,node b){
    return a.y<b.y;
}

map<int,bool> b;

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    long long m;
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%d%d",&a[i].x,&a[i].y);
    }
    sort(a+1,a+1+n,cmp);
    long long ans=0;
    //printf("%d %d\n",a[1].x,a[1].y);
    ans+=2*(m/(a[1].x+a[1].y));
    //bool now=m/(a[0].x+a[0].y)
    m%=(a[1].x+a[1].y);
    a[1].k=true;
    node maxx=a[1];
    bool now=1;
    if(m-maxx.x>=0){
        m-=maxx.x;
        ans++;
        now=0;
    }
    sort(a+1,a+1+n,cmp2);
    //printf("%d\n",m);
    for(int i=1;i<=n;i++){
            if(a[i].k)continue;
            if(!a[i].flag&&m-a[i].x>=0&&(!(a[i].x==maxx.x&&a[i].y==maxx.y&&maxx.flag))){
            ans++;
            m-=a[i].x;
            //printf("ins1 %d %d\n",i,m);
            a[i].flag=true;
        }
        if(!a[i].flag&&now&&maxx.y>a[i].x&&(!(a[i].x==maxx.x&&a[i].y==maxx.y&&maxx.flag))){
            m+=maxx.y;
            m-=a[i].x;
            now=!now;
            //printf("maxx2->%d %d\n",i,m);
            maxx.flag=true;
            a[i].flag=true;
            continue;
        }else if(!a[i].flag&&!now&&maxx.x>a[i].x&&(!(a[i].x==maxx.x&&a[i].y==maxx.y&&!maxx.flag))){
            m+=maxx.x;
            m-=a[i].x;
            now=!now;
            //printf("maxx1->%d %d\n",i,m);
            maxx.flag=false;
            a[i].flag=true;
            continue;
        }
    }
    //printf("%d\n",ans);
    sort(a+1,a+1+n,cmp3);
    for(int i=1;i<=n;i++){
        if(a[i].k)continue;
    if(a[i].flag&&m-a[i].y>=0&&(!(a[i].x==maxx.x&&a[i].y==maxx.y&&!maxx.flag))){
            ans++;
            m-=a[i].y;
            //printf("ins2 %d %d\n",i,m);
            a[i].flag=false;
        }
        if(a[i].flag&&now&&maxx.y>a[i].y&&(!(a[i].x==maxx.x&&a[i].y==maxx.y&&maxx.flag))){
            m+=maxx.y;
            m-=a[i].y;
            now=!now;
            a[i].flag=false;
            maxx.flag=true;
            //printf("maxx2->%d %d\n",i,m);
            continue;
        }else if(a[i].flag&&!now&&maxx.x>a[i].y&&(!(a[i].x==maxx.x&&a[i].y==maxx.y&&!maxx.flag))){
            m+=maxx.x;
            m-=a[i].y;
            now=!now;
            a[i].flag=false;
            maxx.flag=false;
            //printf("maxx1->%d %d\n",i,m);
            continue;
        }

    }
    printf("%lld",ans);
    return 0;
}
