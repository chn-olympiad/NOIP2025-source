#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int n;
long long m;
long long msum=0x3f3f3f3f3f3f3f;
int mid;
long long tot=0;
struct node{
	long long num;
	int id;
};
bool cmp(node x,node y){
	return x.num<y.num;
}
node x[N]; 
node y[N];
node sum[N];
bool vis[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int ans=0;
	for(int i=1;i<=n;i++){
		cin>>x[i].num>>y[i].num;
		x[i].id=i;
		y[i].id=i;
		sum[i].id=i;
		sum[i].num=x[i].num+y[i].num;
		if(msum>sum[i].num){
			mid=i;
			msum=sum[i].num;
		}
		else if(msum==sum[i].num){
			if(x[mid].num<x[i].num){
				mid=i;
			}
		}
	}
	sort(x+1,x+1+n,cmp);
	int cnt=0;//最优买多少x糖
	long long w=0;//w<=msum;
	long long mm=msum; 
	for(int i=1;i<=n;i++){
		if((w+x[i].num)<=mm&&x[i].id!=mid){
			w+=x[i].num;
			cnt++;
			vis[i]=1;
		}
	}
	if(cnt>=2){
	 m=m-w;
	 ans+=cnt;
    }
    else{
    	memset(vis,0,sizeof(vis));
	}
	ans+=(m/msum)*2;
	m=m%msum;
	int v1=0;
	int tot1=0;
	for(int i=1;i<=n;i++){
		if(!vis[i]&&v1+x[i].num<=m){
			tot1++;
			v1=v1+x[i].num;
		}
	}
	int tot2=0;
	int v2=0;
	vector<int> vec;
	for(int i=1;i<=n;i++){
		if(vis[i]){
			vec.push_back(y[x[i].id].num);
		}
	}
	sort(vec.begin(),vec.end());
	for(int i=0;i<vec.size();i++){
		if(v2+vec[i]<=m){
			v2+=vec[i];
			tot2++;
		}
	}
	ans+=max(tot2,tot1);
	cout<<ans<<"\n";
	return 0;
}
