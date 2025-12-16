#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,m;
long long a[5005];
int b[5005];
vector<long long> tot[3];
struct node{
	long long a,b;
	double w;
}o[5005];
long long mod=998244353;
long long qread(){
	char ch=getchar();
	long long ret=0;
	while(ch<'0'||ch>'9'){
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		ret=ret*10+ch-'0';
		ch=getchar();
	}
	return ret;
}
bool cmp(long long x,long long y){
	return x>y;
}
long long fpow(long long x,long long k){
	long long ret=1;
	if(k==0)return 1;
	if(k==1)return x;
	ret=fpow(x,k/2)%mod;
	ret=ret*ret%mod;
	if(k%2)ret=ret*x%mod;
	return ret%mod;
}
bool cmpp(node x,node y){
	if(x.w==y.w){
		return x.a>y.a;
	}
	return x.w>y.w;
}
void f(int x){
	int i=1;
	tot[1].push_back(0);
	tot[2].push_back(0);
	while(x){
		if(x%2){
			b[i]=1;
			tot[1].push_back(a[i]);
		}
		x/=2;
		i++;
	}
	for(int i=1;i<=n;i++){
		if(b[i]==0){
			b[i]=2;
			tot[2].push_back(a[i]);
		}
		o[i].a=a[i];
		o[i].b=b[i];
		o[i].w=(double)a[i]/b[i];
	}
	sort(tot[1].begin()+1,tot[1].end(),cmp);
	sort(tot[2].begin()+1,tot[2].end(),cmp);
	int len=tot[1].size();
	for(int i=1;i<len;i++){
		tot[1][i]+=tot[1][i-1];
	}
	len=tot[2].size();
	for(int i=1;i<len;i++){
		tot[2][i]+=tot[2][i-1];
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			a[i]=qread();
		}
		if(n<=10){
		
			int maxx=pow(2,n);
			for(int i=0;i<maxx;i++){
				tot[1].clear();
				tot[2].clear();
				memset(b,0,sizeof(b));
//				cout<<i<<endl; 
				f(i);
				int len=tot[1].size()-1;
				int len2=tot[2].size()-1;
				long long maxtot=0,tmp=0;
				for(int j=0;j<=m;j++){
					tmp=0;
					if(j<=len)tmp+=tot[1][j];
					else tmp+=tot[1][len];
					if(m-j>0){
						if((int(m-j)/2<=len2))tmp+=tot[2][(int)((m-j)/2)];
						else tmp+=tot[2][len2];
					}
					maxtot=max(maxtot,tmp);
//					cout<<tot[1][j]<<' '<<tot[2][(int)((m-j)/2)]<<endl;
				}
//				cout<<maxtot<<endl;
				sort(o+1,o+n+1,cmpp);
				int sum=0;
				long long summ=0;
				for(int j=1;j<=n;j++){
					if(sum+o[j].b<=m){
						sum+=o[j].b;
						summ+=o[j].a;
					}
				}
//				cout<<summ<<endl<<endl;
				if(summ==maxtot){
					ans++;
//					cout<<ans<<endl; 
				}
			}
			cout<<ans<<endl;
			continue;
		}
		else if(m==2){
			cout<<fpow(2,n-2)<<endl;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
