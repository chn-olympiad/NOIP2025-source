#include<bits/stdc++.h>
using namespace std;

namespace smilemask{
	#define rd read()

	inline int read(){
		int num=0,sign=1;char ch=getchar();
		while(!isdigit(ch)){
			if(ch=='-'){
				sign=-1;
			}
			ch=getchar();
		}
		while(isdigit(ch)){
			num=(num<<1)+(num<<3)+ch-'0';
			ch=getchar();
		}
		return num*sign;
	}
	
	const int N=5e4+10;
	
	int n,q,a[N],L[N],R[N];
	
	bool check1(){
		bool fl=1;
		for(int i=1;i<=q;i++)
			fl&=(L[i]==R[i]);
		return fl; 
	}
	
	namespace sub1{
		
//		const int M=129;
		const int N=1e4+10;
		const int inf=1e9; 
		int sum[N];
		
		int mx[N][500];
		pair<int,int> inter[N];
		int len=0,num[N],tot; 
		int idx[N];
		
		multiset <int> S[N];
		int ans[N];
		
		void Main(){
			for(int i=1;i<=n;i++)
				sum[i]=sum[i-1]+a[i];
			for(int i=1;i<=q;i++)
				num[++tot]=L[i],num[++tot]=R[i];
			num[++tot]=1,num[++tot]=n;
			sort(num+1,num+tot+1);
			tot=unique(num+1,num+tot+1)-num-1;
			for(int i=1;i<=tot;i++)
				inter[++len]={num[i],num[i]};
			for(int i=1;i<tot;i++)
				if(num[i]+1<=num[i+1]-1)
					inter[++len]={num[i]+1,num[i+1]-1};
			for(int i=1;i<=n;i++)
				for(int j=1;j<=len;j++)
					mx[i][j]=-inf;
			for(int i=1;i<=len;i++){
				for(int j=inter[i].first;j<=inter[i].second;j++)
					idx[j]=i;
			}
			
			for(int i=1;i<=n;i++){ 
				for(int j=i;j<=n;j++){
					int val=sum[j]-sum[i-1];
					S[idx[j-i+1]].insert(val);
				}
				for(int j=1;j<=len;j++)
					if(S[j].size())
						mx[i][j]=max(mx[i][j],*S[j].rbegin());
				for(int j=i;j>=1;j--)
					S[idx[i-j+1]].erase(S[idx[i-j+1]].find(sum[i]-sum[j-1]));
			}
			for(int i=1;i<=q;i++){
				int l=idx[L[i]],r=idx[R[i]];
				unsigned long long ans=0;
				for(int j=1;j<=n;j++){
					int res=-inf;
					for(int k=l;k<=r;k++)
						res=max(res,mx[j][k]);
					unsigned long long fu=res;
//					cout<<1ull*i*fu<<endl;
					fu=1ull*j*fu;
					ans^=fu;
//					cout<<res<<endl;
				}
//				cout<<endl;
				cout<<ans<<endl;
			}
		}
	}

	void Main(){
		n=rd;
		for(int i=1;i<=n;i++)
			a[i]=rd;
		q=rd;
		for(int i=1;i<=q;i++)
			L[i]=rd,R[i]=rd;
//		for(int i=1;i<=q;i)
		if(n<=1e4&&q<=128){
			sub1::Main();
			return ;
		}
		else if(check1()){	
			
		}
		else{
			
		}
	}

}

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	smilemask::Main();
	return 0;
}
/*
noip2025 rp++
4
2 4 -5 1
3
1 2
3 4
1 4
*/

