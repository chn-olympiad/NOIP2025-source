#include<bits/stdc++.h>
using namespace std;
#define int long long 
int n,m;
struct node{
    int x,y;
}a[100001];
int minn;
bool cmp(node a,node b){
    return a.x<b.x;
}
int read(){
    int f=1,k=0;
    char c=getchar();
    while(c>'9'||c<'0'){
        if(c=='-'){
            f=-1;
        }
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        k=k*10+c-'0';
        c=getchar();
    }
    return k*f;
}
void write(int x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x<10){
        putchar(x+'0');
    }
    else{
        write(x/10);
        putchar(x%10+'0');
    }
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read();
    m=read();
    minn=1e9;
    int rest=m,ans=0;
    for(int i=1;i<=n;i++){
        a[i].x=read();
        a[i].y=read();
        minn=min(a[i].x+a[i].y,minn);
    }
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;i++){
        if(a[i].x*2<minn){
            rest-=a[i].x;
            ans++;
        }
        else {
            ans+=(rest/minn)*2;
            rest%=minn;
            while(rest>a[i].x){
                rest-=a[i].x;
                ans++;
                i++;
            }
            while((rest+minn)>(a[i].x+a[i+1].x)&&i<n){
                rest=rest+minn-a[i].x-a[i+1].x;
                i+=2;
                if(rest>a[i+2].x){
                    ans++;
                    rest-=a[i+2].x;
                    i++;
                }
            }
            break;
        }
    }
    write(ans);
    return 0;
}