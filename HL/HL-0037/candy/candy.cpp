#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,minx=INT_MAX,miny=INT_MAX,minnn=INT_MAX;
struct candy{
    int x,y,sum;
}a[100005];
bool cmpx(candy aa,candy bb){
    return aa.x<bb.x;
}
bool flag1=1,flag2=1;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;a[i].sum=a[i].x+a[i].y;
        minx=min(minx,a[i].x),miny=min(miny,a[i].y);
        minnn=min(minnn,a[i].sum);
        if(a[i].x!=a[i].y) flag1=0;
        if(a[i].x<a[i].y) flag2=0;
	}
    if(flag1){
        cout<<m/minx;
        return 0;
    }else/* if(flag2)*/{
        /*
3 14
4 1
3 3
1 101
        */
        int ans=(m/minnn)*2;
        m-=(ans/2)*minnn;
        //cout<<"minnn="<<minnn<<endl;
        //cout<<"m="<<m<<endl;

        sort(a+1,a+n+1,cmpx);

        //for(int i=1;i<=n;i++){
        //    cout<<"x="<<a[i].x<<" y="<<a[i].y<<endl;
        //}
        for(int i=1;i<=n;i++){
            if(m>=a[i].x) m-=a[i].x,ans++;
            else break;
        }cout<<ans;
        return 0;
    }
	return 0;
}
