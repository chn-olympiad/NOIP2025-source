#include<bits/stdc++.h>
using namespace std; 
#define ull unsigned long long 
const int N=5e4+10;
const int INF=1e9;
int n,m;
int a[N],s[N];
int ans[N];

void S1(int l,int r){
	for(int i=1;i<=n;i++) ans[i]=-INF;
	for(int i=1;i<=n;i++){
		int mx=-INF,F=0;
		for(int j=min(n,i+r-1);j>=i;j--){
			if(j-i+1>=l) mx=max(mx,s[j]-s[i-1]),F=1;
			if(F) ans[j]=max(ans[j],mx);
		}
	}
	ull A=0;
	//cerr<<endl;
	for(int i=1;i<=n;i++){
	//	cerr<<i<<" "<<ans[i]<<endl;
		A^=1ull*ans[i]*i;		
	}
	printf("%llu\n",A);
}

multiset<int>S;

void S2(int l,int r){
//	cerr<<"OK\n";
	int L=1,R=0;
	ull A=0;
	for(int i=1;i<=n;i++){
	//	cerr<<i<<endl;
		while(R<i && R+1+l-1<=n){
			S.insert(-s[R+l-1]+s[R-1]);
			R++;
		}
		while(L<i-l+1){
			S.erase(S.find(-s[L+l-1]+s[L-1]));
			L++;
		}
		int Ans=*S.begin();
		Ans*=-1;
		if(L<=R) A^=1ull*Ans*i;
	}
	printf("%llu\n",A);
	S.clear();
}


int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
		s[i]=s[i-1]+a[i];
	}
	scanf("%d",&m);
	int l,r;
	for(int i=1;i<=m;i++){
		scanf("%d%d",&l,&r);
		if(n<=3000 && m<=50) S1(l,r);
		else S2(l,r);
	}
	return 0;
}
