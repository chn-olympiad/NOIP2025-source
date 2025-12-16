#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int n;
long long m,sum=0,cnt=0,minn=1e10;
double x,y;
bool fa=1;
struct cd{
	double xjb;
	int jo;
	long long cost;
}a[2*N];
bool cmp(cd p,cd q){
	if(p.xjb==q.xjb)return p.jo>q.jo;
	else return p.xjb<q.xjb;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d %lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lf %lf",&x,&y);
		a[2*i-1].cost=(long long)(x);
		a[2*i-1].xjb=x;
		a[2*i-1].jo=1;
		a[2*i].cost=(long long)(x+y);
		a[2*i].xjb=(x+y)/2.0;
		a[2*i].jo=0;
		if(x!=y)fa=0;
		minn=min(minn,(long long)(x));
	}	
	if(fa){
		printf("%lld\n",m/minn);
		return 0;
	}
	sort(a+1,a+1+2*n,cmp);
	for(int i=1;i<=2*n;i++)
		cout<<a[i].xjb<<" ";
	cout<<"\n";
	for(int i=1;i<=2*n;i++){
		if(a[i].jo==1){
			if(sum+a[i].cost<=m)sum+=a[i].cost;
			else break;
			cnt++;
			cout<<a[i].xjb<<" "<<1<<"\n";
		}
		else{
			long long sy=m-sum;
			long long gs=(floor)((double)(sy)/a[i].xjb);
			if(gs%2==0){
				cout<<a[i].xjb<<" "<<gs<<"\n";
				cnt+=gs;
				break;
			}
			else{
				if(gs!=1){
					cout<<gs<<"\n";
					gs--;
					cout<<a[i].xjb<<" "<<gs<<"\n";
					cnt+=gs;
					sum+=gs*a[i].cost/2;
				}
			}
		}
	}
	cout<<sum-m<<"\n";
	printf("%lld\n",cnt);
	return 0;	
}
