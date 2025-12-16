#include<bits/stdc++.h>
#define int long long
using namespace std;
using Pair=pair<int,int>;
constexpr int N=2e5+5,MAX=0x3fff'ffff'ffff'ffff,P=998244353;
template<typename T> ostream& operator<<(ostream &os,const vector<T> &vec){
	os<<'[';
	for(auto it=vec.begin();it!=vec.end();it++) (it==vec.begin()?os:os<<',')<<*it;
	return os<<']';
}
constexpr int Pow(int a,int k){
	if(a<0||a>=P) a%=P,a+=(a<0?P:0);
	if(k<0||k>=P-1) k%=P-1,k+=(k<0?P-1:0);
	int ans=1;
	while(k){
		if(k&1) (ans*=a)%=P;
		(a*=a)%=P,k>>=1;
	}
	return ans;
}
constexpr int Inv(int a){return Pow(a,P-2);}
int n,m,a[N];
bool check2(vector<int> v1,vector<int> v2){
	v1.push_back(0);
	sort(v1.begin(),v1.end(),greater<int>());
	sort(v2.begin(),v2.end(),greater<int>());
	// cerr<<"# "<<S<<" | "<<v1<<' '<<v2<<'\n';
	int t=m,ptr1=0,ptr2=0;
	while(t!=0&&ptr1<v1.size()&&ptr2<v2.size()){
		if(t==1||v1[ptr1]*2>v2[ptr2]) t--,ptr1++;
		else t-=2,ptr2++;
	}
	// cerr<<ptr1<<' '<<ptr2<<'\n';
	while(t>=1&&ptr1<v1.size()) t--,ptr1++;
	while(t>=2&&ptr2<v2.size()) t-=2,ptr2++;
	if(ptr2!=v2.size()&&ptr1>=2&&v2[ptr2]>v1[ptr1-1]+v1[ptr1-2]){
		// cerr<<"# v1: "<<v1<<'\n';
		// cerr<<"# v2: "<<v2<<'\n';
		// cerr<<'\n';
		return 0;
	}
	return 1;
}
bool check(int S){
	vector<int> v1,v2;
	for(int i=1;i<=n;i++){
		if((S>>(i-1))&1) v1.push_back(a[i]);
		else v2.push_back(a[i]);
	}
	v1.push_back(0);
	sort(v1.begin(),v1.end(),greater<int>());
	sort(v2.begin(),v2.end(),greater<int>());
	// cerr<<"# "<<S<<" | "<<v1<<' '<<v2<<'\n';
	int t=m,ptr1=0,ptr2=0;
	while(t!=0&&ptr1<v1.size()&&ptr2<v2.size()){
		if(t==1||v1[ptr1]*2>v2[ptr2]) t--,ptr1++;
		else t-=2,ptr2++;
	}
	// cerr<<ptr1<<' '<<ptr2<<'\n';
	while(t>=1&&ptr1<v1.size()) t--,ptr1++;
	while(t>=2&&ptr2<v2.size()) t-=2,ptr2++;
	if(ptr2!=v2.size()&&ptr1>=2&&v2[ptr2]>v1[ptr1-1]+v1[ptr1-2]){
		// cerr<<"# v1: "<<v1<<'\n';
		// cerr<<"# v2: "<<v2<<'\n';
		// cerr<<'\n';
		return 0;
	}
	return 1;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	int c,T; cin>>c>>T;
	for(int z=1;z<=T;z++){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		int ans=0;
		if(n<=10) for(int S=0;S<=(1<<n);S++) ans+=check(S);
		else if(m==2*n-2){
			ans=Pow(2,n);
			for(int A=1;A<=n;A++) for(int B=A+1;B<=n+1;B++){
				vector<int> v1,v2;
				for(int i=1;i<=n;i++){
					if(i==A||i==B) v1.push_back(a[i]);
					else v2.push_back(a[i]);
				}
				if(!check2(v1,v2)) ans--;
			}
			ans=(ans+P)%P;
		}else ans=Pow(2,n);
		cout<<ans<<'\n';
	}
}