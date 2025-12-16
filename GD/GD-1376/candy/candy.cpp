#include <bits/stdc++.h>
using namespace std;
struct u{
	int x,y,sum;
};
const int N=1e5+10;
long long n,m,p,ans;//prize
u a[N];
int runa=1,runb=1;
bool cmp(u d,u e){
	if (d.x!=e.x) return d.x<e.x;
	if (d.y!=e.y) return d.y<e.y;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for (int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].sum=a[i].x+a[i].y;
		if (a[i].x!=a[i].y) runa=0;
		if (a[i].x<a[i].y) runb=0;
	}
	sort(a+1,a+1+n,cmp);
	if (runa){
		ans=m/a[1].x;
	}
	else if (n==1){
		ans=m/(a[1].x+a[1].y)*2;
		int k=m%(a[1].x+a[1].y);
		if (k>=a[1].x) ans++;
	}
	else if (n==2){
		long long k=0,nm=0;
		for (int i=1;i<=n;i++){//只选取某一种 
			nm=m/(a[i].x+a[i].y)*2;
			k=m%(a[i].x+a[i].y);
			if (k>=a[i].x){
				nm++;
				k-=a[i].x;
			}
			int q;
			if (i==1) q=2;
			else q=1;
			if (k>=a[q].x&&k-a[q].x<a[q].y){//选下一种 
				nm++;
			}
			else if (k>=a[q].sum){
				nm+=k/a[q].sum*2;
				k=k%a[q].sum;
			}
			ans=max(ans,nm);
			//cout<<ans<<endl<<nm<<endl;
		}	
	}
	else if (runb){
		long long k=0,nm=0;
		for (int i=1;i<=n;i++){//只选取某一种 
			nm=m/(a[i].x+a[i].y)*2;
			k=m%(a[i].x+a[i].y);
			if (k>=a[i].x){
				nm++;
				k-=a[i].x;
			}
			ans=max(ans,nm);
		}	
	}
//	for (int i=1;i<=n;i++){
//		cout<<a[i].x<<a[i].y<<a[i].sum;
//	}
//	long long s=1e9+10;//second
//	for (int i=1;i<=n;i++){
//		if (p==m) break;
//		if (p>m){
//			p-=a[i-1];
//			ans--;
//			break;
//		}
//		if (a[i].x==a[i].y)
//	}
	printf("%lld",ans);
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
