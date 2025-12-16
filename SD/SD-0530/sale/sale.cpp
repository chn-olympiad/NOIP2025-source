#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=5000 + 10;
const int QM=998244353;

int C,T;
int jc[N*2];

int getj(int x){
	if(x==0)return 1;
	if(x==1)return 1;
	if(x>0&&x!=1){
		if(jc[x]!=-1){
			return jc[x];
		}else{
			return x*getj(x-1);
		}
	}
}

int zuhe(int upp,int downn){
	if(upp<0||downn<0||(upp>downn))return 0;
	return getj(downn)/((getj(upp))*getj(downn-upp));
}

bool cmp(int a,int b){
	return a>b;
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	memset(jc,-1,sizeof(jc));
	while(T--){
		
		int n,m;
		int p[N];
		int num[N],v=0;
		
		cin>>n>>m;
		
		for(int i=1;i<=n;i++){
			cin>>p[i];
		}
		sort(p+1,p+1+n,cmp); 
		
		if(m==2){
			cout<<(1<<n)<<endl;
			
			return 0;
		}
		int l=m/2,r=m-1;	
		 
		for(int i=1;i<=n;i++){
			cout<<p[i]<<" ";
		}cout<<endl;
		
		for(int i=1;i<=n;i++){
			if((p[i]/2)<p[i+1]){
				v++;
				num[v]=i; 
			}
		}
		
		for(int i=1;i<=v;i++){
			cout<<num[i]<<" ";
		}cout<<endl;	
		
		long long cnt=0;
		cout<<l<<" "<<r<<endl;
		for(int i=1;i<=v;i++){
			if(l<=num[i]&&num[i]<=r){
				cnt=zuhe(m-num[i],num[i]-1)+zuhe(m-num[i]-1,num[i]-1);
				cout<<cnt<<endl;
			}
		}
		cout<<(1<<n)-cnt;
	}
	
	
	return 0;
} 
