#include<bits/stdc++.h>
using namespace std;
inline long long read(){
    long long x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*f;
}
void write(long long x){
    if(x<0){
        x=-x;
        putchar('-');
    }
    if(x>9){
        write(x/10);
        putchar(x%10+'0');
    }else{
        putchar(x%10+'0');
    }
}
long long n,m;
struct nd{
    long long x,y,tot;
    long long pos;
}can[100005];
bool cmp(nd xx,nd yy){
    return xx.tot<yy.tot;
}
bool cmpp(nd xx,nd yy){
    return xx.x<yy.x;
}
bool v[100005];
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read(),m=read();
    for(long long i=1;i<=n;i++){
        can[i].x=read(),can[i].y=read();
        can[i].tot=can[i].x+can[i].y;
        can[i].pos=i;
    }
    sort(can+1,can+n+1,cmp);
    if(m%can[1].tot==0){
        long long cnt=m;
        long long k=m/can[1].tot*2;
        long long ans=k;
        m-=(k/2*can[1].tot);
        long long rea=m+can[1].y;
        long long re=m;
        long long an=k-1;
        //cout<<an<<endl;
        v[can[1].pos]=1;
        long long tx=can[1].tot,txy=can[1].y;
        sort(can+1,can+n+1,cmpp);
        //for(long long i=1;i<=n;i++)cout<<can[i].x<<' ';
        for(long long i=1;i<=n;i++){
            if(v[i]==1)continue;
            if(rea>=can[i].x){
                rea-=can[i].x;
                an++;
            }else{
                break;
            }
        }
        //cout<<an<<endl;
        long long s=max(k,an);
        //cout<<re<<' '<<s<<endl;
        for(long long p=2;p<=cnt/tx*2&&p<=100;p++){
            long long st=re;
            if(p%2==0){
                st+=tx*(p/2);
                an=ans-p;
                //cout<<st<<'*'<<an<<endl;
                for(long long i=1;i<=n;i++){
                    //if(v[i]==1)continue;
                    if(st>=can[i].x){
                        st-=can[i].x;
                        an++;
                    }else{
                        break;
                    }
                }
                s=max(an,s);
            }else{
                st+=tx*((p-1)/2)+txy;
                an=ans-p;
                for(long long i=1;i<=n;i++){
                    if(v[i]==1)continue;
                    if(st>=can[i].x){
                        st-=can[i].x;
                        an++;
                    }else{
                        break;
                    }
                }
                s=max(an,s);
            }
        }
        write(s);
    }else{
        long long yushu=m%can[1].tot;
        long long chushi=m/can[1].tot*2;
        long long ans=chushi;
        long long tx=can[1].tot,txy=can[1].y;
        v[can[1].pos]=1;
        sort(can+1,can+n+1,cmpp);
        for(long long i=0;i<=chushi&&i<=100;i++){
            long long p=chushi-i;
            long long st=yushu;
            if(i%2==0){
                st+=(i/2)*tx;
                for(long long j=1;j<=n;j++){
                    if(st>=can[j].x){
                        st-=can[j].x;
                        p++;
                    }else{
                        break;
                    }
                }
                //cout<<p<<endl;
                ans=max(ans,p);
            }else{
                st+=((i-1)/2)*tx+txy;
                for(long long j=1;j<=n;j++){
                    if(v[j]==1)continue;
                    if(st>=can[j].x){
                        st-=can[j].x;
                        p++;
                    }else{
                        break;
                    }
                }
                //cout<<p<<endl;
                ans=max(ans,p);
            }
        }
        write(ans);
    }
    return 0;
}