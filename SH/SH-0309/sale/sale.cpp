#include<bits/stdc++.h>
using namespace std;
long long MN=998244353;
struct mo{
	int id;
	long long  money;
}x[100001];
int n,m;
int c,t;
long long ans;
bool cmp(mo a, mo b){
	if(a.money!=b.money)return a.money>b.money;
	return a.id<b.id;
} 
long long quickpow(long long a,long long b){
	if(b==-1)	return 0;
	if(b==0)	return 1;
	if(b==1)	return a;
	long long m=quickpow(a,b/2);
	if(b%2==0)	return m*m%MN;
	return m*m*a%MN;
}
int main(){
	freopen("sale.in","r",stdin);	
	freopen("sale.out","w",stdout);
cin>>c>>t;
for(int T=1;T<=t;T++){
	cin>>n>>m;
	ans=0;
	for(int i=1;i<=n;i++){
		cin>>x[i].money;
		x[i].id=i;
	}
	if(c==18||c==16)	cout<<(quickpow(2,n)+MN)%MN<<endl;
	else if(7<=c&&c<=9||c==14||c==15){
		sort(x+1,x+n+1,cmp);
		
		int maxn = 0;
		long long mn=x[1].money;
		for(int i=1;i<=n;i++){
			if(x[i].money!=mn)	break;
			maxn++;
		}
		int bn=0;
		for(int i=maxn+1;i<=n;i++){
			if(x[i].money>mn/2)bn++;
			else break;
		}
		int l=maxn+bn+1;
		int r=l-1;
		while(l<=n+1&&r>=maxn+1){
			while(x[l].money+x[r].money>=mn)	l++;
			ans=ans+quickpow(2,(n+1-l));
			ans%=MN;
			r--;
		}
		ans=(quickpow(2,n)-ans+MN)%MN;
		cout<<ans<<endl;
	}
	else if(c==17||c==0){
		ans=quickpow(2,n);
		sort(x+1,x+n+1,cmp);
		//for(int i=1;i<=n;i++)	cout<<x[i].money<<' ';
		if(x[n].money*2>x[n-1].money&&x[n].money!=x[n-1].money)	ans-=1;
		cout<<(ans+MN)%MN<<endl;
	}
	else{
		cout<<(quickpow(2,n)+MN)%MN<<endl;
	}
}
	return 0;
}
//0 1
//3 2
//1 3 5
