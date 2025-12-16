#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
    int x=0,f=1;
    char ch;
    while(true){
        ch=getchar_unlocked();
        if('0'<=ch&&ch<='9')break;
        if(ch=='-')f=-1;
    }
    while('0'<=ch&&ch<='9'){
        x=x*10+ch-'0';
        ch=getchar_unlocked();
    }
    return f*x;
}
const int maxn=1e5+5;
int n,m,chtot,x[maxn],y[maxn];
// int nxt[maxn];
struct CH{
    int w,v;
    double bi;
}ch[maxn*2];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read(),m=read();
    for(int i=1;i<=n;i++)x[i]=read(),y[i]=read();
    for(int i=1;i<=n;i++){
        ch[++chtot]={2,x[i]+y[i],100000.0*2/(x[i]+y[i])};
        ch[++chtot]={1,x[i],100000.0/x[i]};
    }
    sort(ch+1,ch+1+chtot,[](CH a,CH b){
        if(a.bi!=b.bi)return a.bi>b.bi;
        return a.w<b.w;
    });
    // for(int i=chtot;i>=1;i--){
        
    // }
    // for(int i=1;i<=20;i++)
    //     cout<<"ch["<<i<<"]={"<<ch[i].w<<","<<ch[i].v<<"}\n";
    int ans=0;
    for(int i=1;i<=chtot;i++){
        if(ch[i].w==1&&m>=ch[i].v&&ch[i+1].w!=2){
            // cout<<"choosing "<<i<<" w=1 and v="<<ch[i].v<<endl;
            ans+=1;
            m-=ch[i].v;
            // cout<<"now m="<<m<<endl;
        }
        else if(ch[i].w==2&&m>=ch[i].v){
            // cout<<"choosing "<<i<<" w=2 and v="<<ch[i].v<<endl;
            int num=m/ch[i].v;
            ans+=2*num;
            m-=num*ch[i].v;
            // cout<<"now m="<<m<<endl;
        }else if(ch[i].w==1&&m>=ch[i].v&&ch[i+1].w==2){
            if((m-ch[i].v)/ch[i+1].v*2+1<(m/ch[i+1].v*2))
                continue;
            else{
                ans+=1;
                m-=ch[i].v;
                // cout<<"now m="<<m<<endl;
            }
        }
    }
    cout<<ans<<endl;
    return 0;
}