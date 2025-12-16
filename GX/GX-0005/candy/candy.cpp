#include<bits/stdc++.h>
#define ll long long
#define N   100010
using namespace std;
int n;
ll m,minsum=0x3f3f3f3f,last,sum;
struct E{int a,b;}  e[N];

int pos,ans;

bool cmp(E x,E y){
    return x.a<y.a;
}

int read(){
    int f=1,x=0;
    char ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-')    f=-1;
        ch=getchar();
    }
    while(isdigit(ch)){
        x=x*10+ch-'0';
        ch=getchar();
    }
    return f*x;
}

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read();m=read();
    for(int i=1;i<=n;i++){
        e[i].a=read();
        e[i].b=read();
        sum=e[i].a+e[i].b;
        if(sum!=0 && sum<minsum){
            minsum=sum;
            pos=i;
        }
    }
    sort(e+1,e+n+1,cmp);
    last=m%minsum;
    ans=m/minsum*2;
    int now=1;
    if(last>=e[pos].a)   last-=e[pos].a,ans++,now=0;
    bool flag=0;
    for(int i=1;i<=n;i++){
        if(i==pos)  continue;
        flag=0;
        if(last>=e[i].a) ans++,last-=e[i].a,flag=1;
        if(flag)    continue;
        if(now==0)
            if(e[pos].a>=e[i].a && !flag) last+=(e[pos].a-e[i].a),flag=1,now=1;
        else
            if(e[pos].b>=e[i].a && !flag) last+=(e[pos].b-e[i].a),flag=1,now=0;

        if(!flag)   break;
    }
    cout<<last<<endl;
    cout<<ans<<endl;
    return 0;
}

