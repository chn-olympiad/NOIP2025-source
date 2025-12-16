//password:!noip@Nov29,2025:dream
//luogu Lament_Rain 1157620
//如果你在找退役感言的话 或许可以看看我的游记？
 
//大概过了？
//就知道是神秘小贪心
//1h passed all big examples
//开始对拍
//过了 
// order: A->B->D->C
#include<bits/stdc++.h>
#define int long long
#define w first
#define val second
using namespace std;
int read(){
	int f=1,x=0,ch=getchar();
	while(ch<'0'||ch>'9'){
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+(ch^'0');
		ch=getchar();
	}
	return x*f;
}
namespace Lament_Rain{
	const int N=1e5+8;
	bitset<N> vis;
	int n,m,ans,a1[N],a2[N],res[N];
	void Fixation(){
		freopen("candy.in","r",stdin);
		freopen("candy.out","w",stdout);
		n=read(),m=read();
		for(int i=1;i<=n;i++){
			int x=read(),y=read();
			a1[i]=x,a2[i]=x+y;
		}
		sort(a1+1,a1+1+n);
		sort(a2+1,a2+1+n);
		res[0]=m,vis[0]=1;
		for(int i=1;i<=n;i++){
			if(res[i-1]<a1[i])break;
			res[i]=res[i-1]-a1[i];
			vis[i]=1;
		}
		for(int i=0;i<=n;i++){
			if(!vis[i])break;
			ans=max(ans,i+(res[i]/a2[1]*2));
		} 
		cout<<ans;
	}
}
signed main(){
	Lament_Rain::Fixation();
	return 0;
}
/*
Nothing can protect you,
Nothing can save you,
three,two,one...

Du Culpus Engratio

Lament...La(ment) to

The new world is completed.

For the new world you are about to enter,
And unlock the future.
Are you ready?
Don't be afraid

The danger is imment.
*/
//看到这个都去听 Lament Rain 
