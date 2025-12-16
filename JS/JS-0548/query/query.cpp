#include<bits/stdc++.h>
using namespace std;
namespace heaham{
    struct h_instream{
        template<typename classT>
        inline h_instream operator>>(classT &e)const{
            e=0;
            classT c=0,f=1;
            while(c<'0'||c>'9'){
                if(c=='-') f=-1;
                c=getchar();
            }
            while(c>='0'&&c<='9'){
                e=e*10+c-'0';
                c=getchar();
            }
            return e=e*f,(*this);
        }
    }hin;
}
using namespace heaham;
int mmmm[65]={0,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1};
//const long long fm=18446744070000000000;
int s[3][65];
long long  g,flo;
inline void cut(int x){
    if(x<=0) return;
    s[g][flo]=x%2;
    flo++;
    x-=s[g][flo];
    x>>=1;
    cut(x);
}
/*
void tiao(int x){
    if(x==0){
        cout<<0<<"\n";
        return;
    }
    g=0,flo=1;
    cut(x);
    for(int i=flo-1;i>=1;i--){
        cout<<s[g][i];
    }
    cout<<"\n";
    return;
}*/
long long  det,i;
inline void xr(long long  x,long long  y){
    if(x>=0){
        g=1,flo=1;
        cut(x);
    }
    else{
        g=1,flo=1;
        cut(-x);
        for(i=1;i<=64;i++){
            s[1][i]=mmmm[i]-s[1][i];
        }
    }
    if(y>=0){
        g=2,flo=1;
        cut(y);
    }
    else{
        g=2,flo=1;
        cut(-y);
        for(i=1;i<=64;i++){
            s[2][i]=mmmm[i]-s[2][i];
        }
    }
    for(i=1;i<=64;i++){
        det=0;
        det+=s[1][i];
        det+=s[2][i];
        if(det%2!=0) s[0][i]=1;
        else s[0][i]=0;
    }
    return;
}
unsigned long long answer=0;
inline void count(){
    answer=0;
    for(int op=1;op<=64;op++){
        answer+=(s[0][op]*pow(2,op-1));
    }
    return;
}
long long  n,q,l,r,top,now;
long long  a[50005];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(i=1;i<=n;i++) hin>>a[i];
    for(i=1;i<=q;i++){
        hin>>l>>r;
        xr(1*a[1],2*a[2]);
        for(top=3;top<=n;top++){
            for(int o=1;o<=64;o++) s[1][o]=s[0][o];
            now=top*a[top];
            xr(0,now);
        }
        answer=0;
        count();
        cout<<answer;
    }
    return 0;
}
//10pts
