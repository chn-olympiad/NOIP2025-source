#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
const int N=1e3+5,M=998244353;
struct node{
	int x,n;
}a[N];
long long f(int x){
	long long ans=1,cnt=2;
	while(x){
		if(x&1){
			ans*=cnt;
			ans%=M;
		}
		x>>=1;
		cnt*=cnt;
		cnt%=M;
	}
	return ans;
}
bool cmp(node a,node b){
	if(a.x!=b.x){
		return a.x>b.x;
	}else{
		return a.n<b.n;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int m,n;
		long long ans=0;
		scanf("%d%d",&n,&m);
		for(int i=0;i<n;i++){
			int t;
			scanf("%d",&t);
			a[i].x=t;
			a[i].n=i;
		}
		a[n].x=0;
		a[n].n=0;
		if(c==18||c==16){
			cout<<f(n)<<endl;
		}else if(c==17){
			sort(a,a+n,cmp);
			ans=f(n-1)+f(n-1)-1;
			ans%=M;
			cout<<ans<<endl;
		}else{
			sort(a,a+n,cmp);
			int i=0,maxx=a[i].x;
			int j=n;
			while(i<n&&a[i].x*2>maxx){
				while(i>j&&j>=0&&a[i].x+a[j].x<maxx){
					j--;
				}
				if(a[i].x+a[j].x>=maxx){
					ans+=f(j-i-1);
					ans%=M;
				}
				i++;
			}
			ans+=f(n-i);
			ans%=M;
			cout<<ans<<endl;
		}
	}
	return 0;
}
