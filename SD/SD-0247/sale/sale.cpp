//#include<bits/stdc++.h>
//using namespace std;
//const int N=998244353;
//int c,t,n,m,s[5005][10005],a[5005],l[5005],r[5005];
//long long int er[5005],ans;
//__int128 cheng;
//bool cmp(int a,int b){
//	return a>b;
//}
//int main(){
//	freopen("sale2.in","r",stdin);
//	freopen("sale.out","w",stdout);
//	scanf("%d%d",&c,&t);
//	er[0]=1;
//	for(int i=1;i<=5000;i++){
//		er[i]=er[i-1]*2;
//		er[i]%=N;
//	}
//	while(t--){
//		ans=0;
//		scanf("%d%d",&n,&m);
//		for(int i=1;i<=n;i++){
//			scanf("%d",&a[i]);
//		}
//		sort(a+1,a+1+n,cmp);
//		s[1][m]=1;
//		l[1]=r[1]=m;
//		for(int i=2;i<=n;i++){
//			l[i]=1e9;
//			r[i]=-1;
//			for(int j=max(l[i-1],1);j<=r[i-1];j++){
//				if(j-2>=0){
//					s[i][j-2]=0;
//				}
//				else{
//					s[i][j]=0;
//				}
//				s[i][j-1]=0;
//			}
//			for(int j=max(l[i-1],1);j<=r[i-1];j++){
//				if(j-2>=0){
//					s[i][j-2]+=s[i-1][j];
//					l[i]=min(l[i],j-2);
//					r[i]=max(r[i],j-2);
//				}
//				else{
//					s[i][j]+=s[i-1][j];
//					l[i]=min(l[i],j);
//					r[i]=max(r[i],j);
//				}
//				s[i][j-1]+=s[i-1][j];
//				l[i]=min(l[i],j-1);
//				r[i]=max(r[i],j-1);
//			}
//		}
//		for(int i=1;i<n;i++){
//			cout<<l[i]<<" "<<r[i]<<endl;
//			if(l[i]<=2&&r[i]>=2){
//				if(a[i]*1.0/2<a[i+1]*1.0){
//					cout<<i<<endl;
//					ans++;
//					for(int j=i+2;j<=n;j++){
//						if(a[i+1]+a[j]<a[i]){
//							cheng=(__int128)(s[i][2])*er[n-j];
//							cheng%=N;
//							ans+=cheng;
//							ans%=N;
//						}
//					}
//				}
//			}
//		}
//		int sum=(er[n]-ans+N)%N;
//		printf("%d\n",sum);
//	}
//}
#include<bits/stdc++.h>
using namespace std;
const int N=998244353;
long long int c,t,n,m,a[5005],cnt[5005],dp[5005];
struct node{
	float sh;
	long long int shu,yuan;
}b[5005];
long long int er[5005],ans;
bool cmp1(node a,node b){
	if(a.sh!=b.sh)return a.sh>b.sh;
	else return a.yuan>b.yuan;
}
void dfs(int x){
	if(x>n){
		for(int i=1;i<=m;i++)dp[i]=0;
		for(int i=1;i<=n;i++){
			b[i].sh=(a[i]*1.0)/cnt[i];
			b[i].shu=cnt[i];
			b[i].yuan=a[i];
		}
		sort(b+1,b+1+n,cmp1);
		long long int k=m,d1=0;
		for(int i=1;i<=n;i++){
			if(k>=b[i].shu){
				k-=b[i].shu;
				d1+=b[i].yuan;
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=m;j>=cnt[i];j--){
				dp[j]=max(dp[j],dp[j-cnt[i]]+a[i]);
			}
		}
		if(dp[m]>d1){
			ans++;
			ans%=N;
		}
		return;
	}
	cnt[x]=1;
	dfs(x+1);
	cnt[x]=0;
	cnt[x]=2;
	dfs(x+1);
	cnt[x]=0;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	er[0]=1;
	for(int i=1;i<=5000;i++){
		er[i]=er[i-1]*2;
		er[i]%=N;
	}
	while(t--){
		ans=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		dfs(1);
		int sum=(er[n]-ans+N)%N;
		printf("%d\n",sum);
	}
}
