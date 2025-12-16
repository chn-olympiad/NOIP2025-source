#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e5+5;
int n,m;
struct candy{
    int x,y;
}a[maxn];

bool cmp1(candy x,candy y){
    return (x.x+x.y)<(y.x+y.y);
}

bool cmp2(candy x,candy y){
    return x.x<y.x;
}

int in(){
    char c=getchar();
    int ans=0;int f=1;
    if(c=='-'){
        f=-1;
        c=getchar();
    }
    while(c<='9'&&c>='0'){
        ans=ans*10+c-'0';
        c=getchar();
    }
    return ans*f;
}

void out(int x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>9) out(x/10);
    putchar(x%10+'0');
}

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=in();m=in();
    for(int i=1;i<=n;i++){
        a[i].x=in();
        a[i].y=in();
    }
    //for(int i=1;i<=n;i++){
    //    out(a[i].x);
    //    out(a[i].y);
    //    putchar('\n');
    //}
    sort(a+1,a+n+1,cmp1);
    a[n+1]=a[1];
    sort(a+2,a+n+2,cmp2);

    n++;
    int c=a[1].x+a[1].y;
    int ans=m/c*2;
    //out(ans);
    //putchar('\n');
    for(int i=3;i<=n;i++){
        a[i].x+=a[i-1].x;
    }
    for(int i=2;i<=n;i++){
        if(a[i].x>m||a[i].x<0) break;
        ans=max(ans,(m-a[i].x)/c*2+(i-1));
        //out(ans);
        //putchar('\n');
    }
    out(ans);
    return 0;
}
