#include<bits/stdc++.h>
using namespace std;
const int maxn=5005;
const long long mod=998244353;
struct node{
	int val,num;
	double xing;
}a[maxn],b[maxn];
bool cmp(node x,node y){
	if(x.xing!=y.xing)return x.xing>y.xing;
else 	return x.val>y.val;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,m,mm;
		long long ans=0;
		cin>>n>>m;
		mm=m;
		memset(a,0,sizeof(a));
		for(int i=1;i<=n;i++)
		cin>>a[i].val;
	 long long mask=1<<n;

		for(long long i=0;i<mask;i++){
			int tmp1,tmp2,tmp3;
			long long  sum=0,tmp=0;
			mm=m;
			long long d[10005]={0};
				memset(b,0,sizeof(b));
			for(int j=1;j<=n;j++){
				b[j].val=a[j].val;
			}
			for(int j=1;j<=n;j++){
				if((i>>(n-j))&1){
					b[j].num=2;
				b[j].xing=b[j].val/b[j].num;
				}else{
					b[j].num=1;
					b[j].xing=b[j].val/b[j].num;
				}
			}
	
			priority_queue<int>q1,q2;
			for(int j=1;j<=n;j++){
				int op=b[j].num;
					 tmp1=b[j].val;
				if(op==1){
					q1.push(tmp1);
				}else q2.push(tmp1);
			}
if(m==2){
	if(!q1.empty()){
	tmp1=q1.top();
	q1.pop();
}else tmp1=0;
	if(!q1.empty()){
	tmp2=q1.top();
	q1.pop();
}else tmp2=0;
	if(!q2.empty()){
		tmp3=q2.top();
		q2.pop();
	}else{
		tmp3=0;
	}
	sum=max(tmp1+tmp2,tmp3);
}else{

		sum=0;
	for(int j=1;j<=n;j++){
	for(int k=m;k>=0;k--){
			if(k-b[j].num>=0)
			d[k]=max(d[k],d[k-b[j].num]+b[j].val);
		}
	}

		sum=d[m];
	}
		mm=m;
		tmp=0;
			sort(b+1,b+1+n,cmp);
			for(int j=1;j<=n;j++){
			if((mm-b[j].num)>=0){
				mm-=b[j].num;
				tmp+=b[j].val;
			}else continue;
			if(mm==0)break;
			}
	
		if(sum==tmp){
			
		ans++;
			ans%=mod;	
			}
			}
			cout<<ans<<'\n';
		}
	
	return 0;
} 
