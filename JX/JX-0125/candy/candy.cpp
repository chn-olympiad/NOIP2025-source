#include<iostream>
#include<algorithm>
using namespace std;
long long n,m;
long long minsum=0x7f7f7f7f;
int ans=0;
int adrx,adry;
int adr;
bool vis=0;
struct node{
    int x;
    int y;
    int id;
    long long sum;
}c[100005];
bool cmp(node x,node y){
    return x.x<y.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>c[i].x>>c[i].y;
        c[i].sum=c[i].x+c[i].y;
        c[i].id=i;
        if(minsum>c[i].sum){
            minsum=c[i].sum;
            adrx=c[i].x;
            adry=c[i].y;
            adr=i;
        }
    }
    sort(c+1,c+n+1,cmp);
    int i=1;
    for(;minsum>c[i].x+c[i+1].x&&i<=n-2;i+=2){
        ans+=2;
        m-=c[i].x+c[i+1].x;
        if(adr==c[i].id||adr==c[i+1].id){
            vis=1;
        }
    }
    ans+=(m/minsum*2);
    m%=minsum;
    if(m>=c[i].x){
        ans++;
        m-=c[i].x;
        i++;
    }
    cout<<ans;
}