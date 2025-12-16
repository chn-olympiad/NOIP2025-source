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
int n,m,y[100005],a[100005],ans,sum,maxn;
struct node{
    int x,y,vis;
};
node num[100005];
bool cmp(node a,node b){
    return a.x<b.x;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read();
    m=read();
    for(int i=1;i<=n;i++){
        num[i].x=read();
        num[i].y=read();
        a[i]=num[i].x+num[i].y;
        num[i].vis=0;
    }
    sort(a+1,a+n+1);
    sort(num+1,num+n+1,cmp);
    for(int i=1;i<=n;i++){
        if(num[i].x*2<=a[1]){
            ans++;
            sum+=num[i].x;
            num[i].vis=1;
            maxn=num[i].x;
        }
        else{
            break;
        }
        if(sum>=m){
            write(ans-(sum>m));
            return 0;
        }
    }
    ans+=((m-sum)/a[1])*2;
    sum+=((m-sum)/a[1])*a[1];
    for(int i=1;i<=n;i++){
        if(num[i].vis){
            continue;
        }
        ans++;
        sum+=num[i].x;
        if(sum==m){
            write(ans);
            return 0;
        }
        else if(sum>m){
            ans--;
            sum-=num[i].x;
            break;
        }
        else{
            break;
        }
    }
    write(ans+(m-sum+maxn>=a[1]));
    return 0;
}
