#include <iostream>
#include <algorithm>
#include <queue>
#define int long long
/* run this program using the console pauser or add your own getch, system("pause") or input loop */
using namespace std;
//struct candy{
//	int w,val;
//};
int x[200005],y[200005];
int a[400005];int r=1;
int val[400005];
int sum[400005];
//int f[1005][10005];//di i ge duoshaoqian 
int f[10005];
bool cmp(int x,int y){
	return x<y; 
}
struct shu{
	int num,id;
	bool operator <(const shu &x) const{
		return num>x.num;
	}
};
priority_queue<shu>q;
signed main(int argc, char** argv) {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	cout << 1e7*16/1024/1024;
	int n,m;
	int flagA=1,flagB=1;
	scanf("%lld %lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld %lld",&x[i],&y[i]);
		q.push({x[i],i});
		sum[i]=x[i]+y[i];
		if(x[i]!=y[i]){
			flagA=0;
		}
		if(x[i]<y[i]){
			flagB=0;
		}
	}
//	cout << q.top().num << endl;
	if(m<=10000){ //2542354444454545454545454545454545454545454545454545454545454545454545454545454545454545454545454545454545454545454545454545454545454542
		for(int i=1;i<=n;i++){
			a[r]=x[i];val[r]=1;
			r++;
			a[r]=x[i]+y[i];val[r]=2;
			r++;
		}
		r-=1;
		for(int i=1;i<=r;i++){
			if(val[i]==1){
				for(int j=m;j>=a[i];j--){
					f[j]=max(f[j-a[i]]+val[i],f[j]);
				}
			}
			else{
				for(int j=a[i];j<=m;j++){
					f[j]=max(f[j-a[i]]+val[i],f[j]);
				}
			}
			
		}
		printf("%lld",f[m]);
	}
//	else if(flagA==1){
//		sort(x+1,x+n+1,cmp);
//		printf("%lld",m/x[1]);
//	}
//	else if(flagB==1){
//		sort(x+1,x+n+1,cmp);
//		sort(sum+1,sum+n+1,cmp);
//		int ans=0;
////		cout << sum[1] << "   " << x[1] << endl; 
//		ans+=2*(m/sum[1]);
//		m%=sum[1];
//		ans+=(m/x[1]);
////		cout << m << endl;
//		
//		printf("%lld",ans);
//	}
	else{
		int ans=0;
		while(m>0){
			shu xx=q.top();q.pop();
			if(x[xx.id]==xx.num){
				q.push({y[xx.id],xx.id});
			}
			else{
				q.push({x[xx.id],xx.id});
			}
			if(m>=xx.num){
				m-=xx.num;
				ans+=1;	
			}
			else{
				break;
			}
		}
		printf("%lld",ans);
	}
//	for(int i=1;i<=m;i++){
//		cout << f[i] << " " ;
//	}
	
	return 0;
}
/*
4 37
7 1
5 4
6 5
7 3

5 100
18 2
7 6
6 12
12 8
3 24
*/
