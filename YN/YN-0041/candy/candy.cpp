#include <bits/stdc++.h>
#define int long long
using namespace std;

inline int read(){
    int res=0,flag=1;
    char ch=getchar_unlocked();
    while(ch<'0'||ch>'9'){
        if(ch=='-'){
            flag=-1;
        }
        ch=getchar_unlocked();
    }
    while(ch>='0'&&ch<='9'){
        res=res*10+ch-'0';
        ch=getchar_unlocked();
    }
    return res*flag;
}
const int N=1e5+15;
int n,x[N],y[N],ja,jb,xym=2e9,m,cnt,ans;
priority_queue<int,vector<int>,greater<int> >xm;
priority_queue<int,vector<int>,greater<int> >ym;
signed main(void)
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read();m=read();
    for(int i=1;i<=n;i++){
        x[i]=read();y[i]=read();
        if(x[i]==y[i]){
            ja++;
            jb++;
        }else if(x[i]>y[i]){
            jb++;
        }
        if(xym>x[i]+y[i]){
            xym=x[i]+y[i];
        }
        xm.push(x[i]);
    }
    if(ja==n){
        cout<<m/xm.top();
    }
    else{
        int ansb1=m/xym*2,ansb2=0,cntb1=0,mc=m%xym;
        while(xm.size()){
            if(cntb1+xm.top()<=mc){
                cntb1+=xm.top();
                ansb1++;
            }
            if(cnt+xm.top()<=m){
                cnt+=xm.top();
                ansb2++;
            }
           if(cntb1+xm.top()>mc&&cnt+xm.top()>m){
                break;
            }
            xm.pop();
        }

        cout<<max(ansb1,ansb2);
    }
    return 0;
}
