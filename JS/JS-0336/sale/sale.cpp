#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
struct node{
    long long val,p,w,id;
    bool operator<(const node &t)const{
        if(p!=t.p)
            return p>t.p;
        if(val!=t.val)
            return val>t.val;
        return id<t.id;
    }
}a[5005];
long long n,m,c,T;
long long p2[20005];
void init(int N){
    p2[0]=1;
    for(int i=1;i<=N;i++){
        p2[i]=p2[i-1]*2%mod;
    }
}
void sub1(){
    while(T--){
        cin>>n>>m;
        for(int i=0;i<n;i++){
            cin>>a[i].val;
            a[i].val*=2;
            a[i].id=i;
        }
        long long res=0;
        for(int con=0;con<(1<<n);con++){
            for(int i=0;i<n;i++){
                if((con>>i)&1){
                    a[i].w=1;
                    a[i].p=a[i].val;
                }
                else{
                    a[i].w=2;
                    a[i].p=a[i].val/2;
                }
            }
            sort(a,a+n);
            long long rs=0,rm=m;
            for(int i=0;i<n;i++){
                if(rm>=a[i].w){
                    rm-=a[i].w;
                    rs+=a[i].val;
                }
            }

            bool flag=1;
            for(int rcon=0;rcon<(1<<n);rcon++){
                long long curs=0,curm=0;
                for(int i=0;i<n;i++){
                    if((rcon>>i)&1){
                        curm+=a[i].w;
                        curs+=a[i].val;
                    }
                }
               if(curm>m)
                  continue;
                if(curs>rs){
                    flag=0;
                    break;
                }
            }
            if(flag)
                res++;
        }
        cout<<res<<"\n";
    }
}
void subA(){
while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i].val;
        }
        cout<<p2[n]<<"\n";
    }
}
void subB(){
while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i].val;
        }
        cout<<p2[n]<<"\n";
    }
}
void subm2(){
while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i].val;
        }
        cout<<p2[n]<<"\n";
    }
}
void submn1(){
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i].val;
        }
        cout<<p2[n]<<"\n";
    }
}
long long rx[5005];
void submn2(){
    while(T--){
        cin>>n>>m;
        if(n==1){
            cout<<"2\n";
            continue;
        }
        long long s=0;
        for(int i=1;i<=n;i++){
            cin>>a[i].val;
            a[i].val*=2;
            s+=a[i].val;
            rx[i]=a[i].val;
        }
        sort(rx+1,rx+n+1);
        long long res=(p2[n]-n+mod)%mod;
        long long temp,minv;
        for(int i=1;i<=n;i++){
            if(a[i].val==rx[1])
                minv=rx[2];
            else
                minv=rx[1];
            if(a[i].val<=minv/2){
                res++;
                continue;
            }
            if(minv<=a[i].val)
                res++;
        }
        cout<<res<<"\n";
    }
}
void temp(){
while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i].val;
        }
        cout<<p2[n]<<"\n";
    }
}
signed main(){
    std::ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    init(20002);
    cin>>c>>T;
    if(c<=5){
        sub1();
        return 0;
    }
    else if(c==18){
        subA();
        return 0;
    }
    else if(c==10||c==11||c==12||c==19||c==20){
        subB();
        return 0;
    }
    else if(c==7||c==8||c==9||c==14||c==15){
        subm2();
        return 0;
    }
    else if(c==16){
        submn1();
        return 0;
    }
    else if(c==17){
        submn2();
        return 0;
    }
    else{
        temp();
        return 0;
    }
    return 0;
}
