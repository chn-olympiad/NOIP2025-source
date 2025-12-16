#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
    int x=0,f=1;
    char c=getchar();
    while(!isdigit(c)){
        if(c=='-'){
            f=-1;
        }
        c=getchar();
    }
    while(isdigit(c)){
        x=(x<<1)+(x<<3)+(c^48);
        c=getchar();
    }
    return x*f;
}
inline void write(int x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>9){
        write(x/10);
    }
    putchar(x%10+48);
}
#define mod 998244353
inline int qpow(int a,int b){
    int res=1;
    while(b){
        if(b&1){
            res=res*a%mod;
        }
        a=a*a%mod;
        b>>=1;
    }
    return res;
}
int n,m,f[5005];
struct node{
    int num,id;
};
node a[5005];
bool cmp(node x,node y){
    return x.num<y.num?1:x.id>y.id;
}
inline int fact(int a){
    if(f[a]){
        return f[a];
    }
    else{
        return f[a]=a*fact(a-1);
    }
}
inline int cho(int n,int m){
    return f[n]/(f[m]*f[n-m]);
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    f[0]=1;
    f[1]=1;
    fact(5000);
    int c,t;
    c=read();
    t=read();
    while(t--){
        n=read();
        m=read();
        for(int i=1;i<=n;i++){
            a[i].num=read();
            a[i].id=i;
        }
        /*
        sort(a+1,a+n+1,cmp);
        int sum=0;
        for(int i=3;i<=n;i++){//i-> a3 move
            int l=1,r=i-1,mid;
            while(l<r){//a1 > a3/2
                mid=l+r>>1;
                if(2*a[mid].num<a[i].num||(2*a[mid].num==a[i].num&&a[mid].id>a[i].id)){
                    l=mid+1;
                }
                else{
                    r=mid;
                }
            }
            if(2*a[l].num<=a[i].num){
                break;
            }
            int tmp2=i,tmp1=l,tmp3=tmp1-1;// tmp3->a2   tmp1->boundary   tmp2->/2boundary
            l=1,r=tmp3;
            while(l<r){//a2 < a3/2  ,  a1 + a2 < a3
                mid=l+r>>1;
                if(a[tmp1].num+a[mid].num>=a[i].num||2*a[mid].num>a[i].num||(2*a[mid].num==a[i].num&&a[mid].id<a[i].id)){
                    r=mid-1;
                }
                else{
                    l=mid;
                }
            }
            if(a[tmp1].num+a[mid].num>=a[i].num||2*a[mid].num>a[i].num||(2*a[mid].num==a[i].num&&a[mid].id<a[i].id)){
                break;
            }
            tmp3=l;
            for(int j=tmp1;j<i;j++){//j-> a1 move
                l=tmp2,r=n;
                while(l<r){// /2boundary /2 > a1
                    mid=l+r>>1;
                    if(2*a[j].num>a[mid].num||(2*a[j].num==a[mid].num&&a[j].id<a[mid].id)){
                        l=mid+1;
                    }
                    else{
                        r=mid;
                    }
                }
                if(n-j+n-l+1<m-2){//m-2 cost before a2 , a3/2 , a1
                    break;
                }
                tmp2=l;
                l=1,r=tmp3;
                while(l<r){//a2 < a3/2  ,  a1 + a2 < a3
                    mid=l+r>>1;
                    if(a[j].num+a[mid].num>=a[i].num||2*a[mid].num>a[i].num||(2*a[mid].num==a[i].num&&a[mid].id<a[i].id)){
                        r=mid-1;
                    }
                    else{
                        l=mid;
                    }
                }
                if(a[j].num+a[mid].num>=a[i].num||2*a[mid].num>a[i].num||(2*a[mid].num==a[i].num&&a[mid].id<a[i].id)){
                    break;
                }
                tmp3=l;
                sum+=((qpow(2,tmp3)-1))%mod;
            }
        }
        */
        write(qpow(2,n));
        putchar('\n');
    }
    return 0;
}
