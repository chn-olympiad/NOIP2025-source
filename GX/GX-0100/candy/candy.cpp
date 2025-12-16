#include<bits/stdc++.h>
using namespace std;
int n,x[100010],y[100010],b[100010];
long long m,minn;
struct node{
    float v;
    int l;
}a[100010];
bool cmp(node x,node y){
    if(x.v<y.v) return 1;
    else if(x.v==y.v) return x.l<y.l;
    else return 0;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++) {
        scanf("%d",&x[i]);
        scanf("%d",&y[i]);
        a[i].v=x[i]/2.0+y[i]/2.0;
        a[i].l=x[i];
    }
    sort(a+1,a+1+n,cmp);
    int q=m%int(a[1].v*2);
    int ans=m/(a[1].v*2);
    ans*=2;
    while(q>0){
        minn=500000000000000010;
        int tg=0;
        for(int i=1;i<=n;i++) {
            if(!b[i]){
                if(x[i]<minn)
                    tg=i,minn=x[i];
            }
        }
        b[tg]=1;
        if(q>minn) {q-=minn; ans++;}
        else if(q==minn) {ans++; break;}
        else break;
    }
    cout<<ans;
    return 0;
}

