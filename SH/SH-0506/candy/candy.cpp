#include<bits/stdc++.h>
using namespace std;
const int N=1e5+9;
int n;
long long m,l,ans,sum;
struct Node{
	long long x,y;
	bool operator<(const Node X){
		return x<X.x;
	}
}a[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    l=0x3f3f3f3f3f3f3f3f;
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&a[i].x,&a[i].y);
        l=min(l,a[i].x+a[i].y);
    }
    sort(a+1,a+1+n);
    ans=(m/l)*2;
    for(int i=1;i<=n;i++)
        if(2*a[i].x<=l&&a[i].x<=m){
            sum++,m-=a[i].x,swap(a[i].x,a[i].y);
            ans=max(ans,sum+(m/l)*2);
		}
    printf("%lld",ans);
    return 0;
}
