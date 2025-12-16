#include<bits/stdc++.h>
using namespace std;
const int N=2e5+10;
int n,x,y;
long long m,ans;
struct node{
    long long w;
    bool l;
}a[N];
bool cmp(node xx,node yy){
    if(xx.l!=yy.l&&xx.w==yy.w) return xx.l<yy.l;
    return xx.w<yy.w;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x>>y;
        a[(i-1)*2+1].w=x*2;
        a[(i-1)*2+1].l=1;
        a[i*2].w=x+y;
        a[i*2].l=0;
    }
    sort(a+1,a+(n*2)+1,cmp);
    for(int i=1;i<=n*2;i++){
        if(a[i].l==1){
            if(m-a[i].w/2<0) break;
            m-=a[i].w/2;
            ans++;
        }
        else{
            if(m-a[i].w<0) break;
            while(m-a[i].w>=0){
                ans+=2;
                m-=a[i].w;
            }
        }
    }
    cout<<ans<<endl;
    return 0;
}