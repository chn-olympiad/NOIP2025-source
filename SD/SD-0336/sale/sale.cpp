#include<iostream>
#include<algorithm>
using namespace std;
struct node{
	long long a,w,num;
}stu[100010];
long long t,n,a[100010],ans,w[100010],c,m;
bool book[100010];
const long long N=5e8,mod=998244353; 
bool cmp(node a,node b){
	if(a.a*1.0/a.w!=b.a*1.0/b.w)
		return a.a*1.0/a.w>b.a*1.0/b.w;
	else{
		if(a.a!=b.a){
			return a.a>b.a;
		}
		else{
			return a.num<b.num;
		}
	}
}
bool cmp1(long long a,long long b){
	return a>b;
}
long long ksm(long long a,long long b){
	if(b==0) return 1;
	long long c=ksm(a,b/2);
	c=c*c%mod;
	if(b%2==1){
		c=c*a%mod;
	}
	return c;
}
void dfs(int t){
	if(t>=n+1){
		long long minn=1e18,minn_=1e18;
		for(int i=1;i<=n;i++){
			stu[i].a=a[i];
			stu[i].w=w[i];
			stu[i].num=i;
		}
		sort(stu+1,stu+n+1,cmp);
		bool flag=1;
		long long sum=0;
		for(int i=1;i<=n;i++){
			if(sum+stu[i].w<=m){
				sum+=stu[i].w;
				if(minn>stu[i].a){
					minn_=minn;
					minn=stu[i].a;
				}
				else{
					if(minn_>stu[i].a){
						minn_=stu[i].a;
					}
				}
				book[i]=1;
			}
			else 
				book[i]=0;
		}
		for(int i=1;i<=n;i++){
			if(book[i]==0&&stu[i].w==2){
				if(m-sum!=0){
					if(minn!=1e18&&minn<stu[i].a){
						flag=0;
						break;
					}
				}
				else{
					if(minn_!=1e18){
						if(minn+minn_<stu[i].a){
							flag=0;
							break;
						}
					}
				}
			}
		}
		if(flag) ans++;
		return;
	}
	w[t]=1;
	dfs(t+1);
	w[t]=2;
	dfs(t+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		bool f1=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(i!=1&&a[i]!=a[i-1]){
				f1=0;
			}
		}
		if(f1){
			cout<<ksm(2,n)<<'\n';
		}
		else{
			ans=0;
			dfs(1);
			cout<<ans<<'\n';
		}
	}
}
