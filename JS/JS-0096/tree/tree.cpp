#include<bits/stdc++.h>
using namespace std;
typedef long long lli;
#define reg register
#define getc() getchar()
#define putc(c) putchar(c)
inline int read(){
    reg int x=0;
    reg bool isF=0;
    reg char c=getc();
    while(c<'0'||c>'9'){
        isF=c=='-';
        c=getc();
    }
    while(c>='0'&&c<='9'){
        x=(x<<3)+(x<<1)+(c^48);
        c=getc();
    }
    return isF?-x:x;
}
inline void write(reg int x){
    if(x==-2147483648){
        putc('-'),putc('2'),putc('1'),putc('4'),putc('7'),putc('4'),putc('8'),putc('3'),putc('6'),putc('4'),putc('8');
        return;
    }
    if(x<0){
        putc('-');
        x=-x;
    }
    static char i32_out[15];
    reg int top=0;
    do{
        i32_out[++top]=(x%10)^48;
        x/=10;
    }while(x);
    while(top){
        putc(i32_out[top--]);
    }
}
inline lli llread(){
    reg lli x=0;
    reg bool isF=0;
    reg char c=getc();
    while(c<'0'||c>'9'){
        isF=c=='-';
        c=getc();
    }
    while(c>='0'&&c<='9'){
        x=(x<<3)+(x<<1)+(c^48);
        c=getc();
    }
    return isF?-x:x;
}
inline void llwrite(reg lli x){
    if(x==LLONG_MIN){
        putc('-'),putc('9'),putc('2'),putc('2'),putc('3'),putc('3'),putc('7'),putc('2'),putc('0'),putc('3'),putc('6'),putc('8'),putc('5'),putc('4'),putc('7'),putc('7'),putc('5'),putc('8'),putc('0'),putc('8');
        return;
    }
    if(x<0){
        putc('-');
        x=-x;
    }
    static char i64_out[25];
    reg int top=0;
    do{
        i64_out[++top]=(x%10)^48;
        x/=10;
    }while(x);
    while(top){
        putc(i64_out[top--]);
    }
}
#define dmemset(a,b) memset(a,b,sizeof(a))
int n,m,fa[8005],fir[8005],nxt[8005],a[8005],val[8005],cnt[8005];
bool is_lf[8005];
vector<int> lf;
lli ans;
int mex[8005];
vector<int> b[8005];
void dfs(reg int dian){
    if(is_lf[dian]){
        mex[dian]=val[dian]==0?1:0;
        ans+=mex[dian];
        return;
    }
    reg int mx=0,mx2=0;
    reg bool f_lf=0;
    for(reg int k=fir[dian],v;k;k=nxt[k]){
        v=a[k];
        dfs(v);
        if(!is_lf[v]){
            f_lf=1;
        }
        mx=max(mex[v],mx);
        mx2=max(val[v],mx2);
    }
    if(f_lf){
        val[dian]=mx;
        mex[dian]=mx+1;
        ans+=mex[dian];
    }else{
        val[dian]=mx2+1;
        mex[dian]=mx2+2;
        ans+=mex[dian];
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    reg int T=read();
    for(reg int _=0;_<T;++_){
        n=read();
        m=read();
        dmemset(fir,0);
        dmemset(is_lf,1);
        dmemset(val,0);
        lf.clear();
        for(reg int i=2;i<=n;i++){
            fa[i]=read();
            is_lf[fa[i]]=0;
            a[i]=i;
            nxt[i]=fir[fa[i]];
            fir[fa[i]]=i;
        }
        dmemset(cnt,0);
        for(reg int i=1;i<=n;i++){
            b[i].clear();
            if(is_lf[i]){
                val[i]=cnt[fa[i]]++;
            }
        }
        ans=0;
        dfs(1);
        llwrite(ans);
        putc('\n');
    }
    return 0;
}
