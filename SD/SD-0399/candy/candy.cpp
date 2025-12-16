#include<bits/stdc++.h>
using namespace std;

int n;
long long m;
long long ans;
int minn,minl,minr,point;

struct candies{
    int l,r,sum;
    int add(){
        sum=l+r;
        return sum;
    }
}a[200005],b[200005];

bool cmpp(candies x,candies y){
    if(x.l<=y.l) return true;
    return false;
}

bool cmppp(candies x,candies y){
    if(x.l<=y.l){
        if(x.r<=y.r) return true;
        return false;
    }
    return false;
}

void dog(candies puppy){
    minn=puppy.sum,minl=puppy.l,minr=puppy.r;
}

void solve1(){
    int i=1;
    //If buy next candy?
    while(m>=minn+minl && b[i].l*2<=minn && m>b[i].l && i<=point){
        ans++;
        m-=b[i].l;
        i++;
    }
    if(b[i].l+b[i+1].l<=minn){
        while(m>=b[i].l && i<=point){
            ans++;
            m=m-b[i].l;
            i++;
        }
    }else{
        ans+=2;
    }
    cout<<ans<<endl;
}

void solve2(){
    cout<<"GOODBYE"<<endl;
}

void SJA(){
    cout<<int(m/minl)<<endl;
}
void SJB(){
    sort(a+1,a+n+1,cmpp);
    ans=ans+(m/minn)*2;
    if(m%minn>=a[1].l) ans++;
    cout<<ans<<endl;
}


int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    //
    minn=2147480000,ans=0;
    //
    scanf("%d%lld",&n,&m);
    bool sja=true,sjb=true;
    for(int i=1; i<=n; i++){
            scanf("%d%d",&a[i].l,&a[i].r);
            if(a[i].l!=a[i].r) sja=false;
            if(a[i].l<a[i].r) sjb=false;
            if(minn>a[i].add()){
                dog(a[i]);
            }
            if(minn==a[i].sum){
                if(minl>a[i].l) dog(a[i]);
            }
    }
    if(sja){
        SJA();
        return 0;
    }
    if(sjb){
        SJB();
        return 0;
    }
    point=1;
    for(int i=1; i<=n; i++){
        if(a[i].sum<=minn || a[i].l<=minl || a[i].l<=minr){
            b[point]=a[i];
            point++;
        }
    }
    sort(b+1,b+point,cmppp);
    if(minl<=minr) solve1();
    else solve2();
    return 0;
}
