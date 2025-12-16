#include<bits/stdc++.h>
using namespace std;

int n;
long long m;
int a[100010];
int x,y,xx,yy;
long long minn=1e9+1e9+2;
long long ans,z,cmp,sum,maxx;

int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        scanf("%d%d", &x,&y);
        a[i]=x;
        if(minn>x+y){
            minn=x+y;
            xx=x;
            yy=y;
        }
    }
    sort(a+1,a+n+1);
    ans+=m/minn*2;
    m=m-(m/minn)*minn;
    maxx=ans;
    z=1;
    int nn=ans;
    for(int i=0;i<=nn;i++){
        while((m+(i/2*minn+i%2*yy))>=sum+a[z]&&z<=n){
            maxx=max(maxx,ans-i+z);
            sum+=a[z];
            z++;
        }
    }
    cout<<maxx;
    return 0;
}
