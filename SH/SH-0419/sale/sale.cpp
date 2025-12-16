#include<bits/stdc++.h>
#define rep(i,l,r) for(int i=l;i<=r;i++)
#define el <<"\n"
#define fi first
#define sc second
#define pb push_back
using namespace std;typedef long long ll;const ll mod=998244353;
ll fct[200005],inv[200005];
ll qpow(ll a,ll b){
	if(b==0)return 1;
	return qpow(a*a%mod,b/2)*(b&1?a:1)%mod;
}
ll C(ll a,ll b){
	return fct[a]*inv[a-b]%mod*inv[b]%mod;
}
bool cmp(int a,int b){
	return a>b;
}
void solve(){
//	cout<<"===start===\n";
	int n,m;
	cin>>n>>m;
	int A[n+1];
	rep(i,1,n){
		cin>>A[i];
	}
	sort(A+1,A+n+1,cmp);
	ll ans=0;
	rep(i,1,n){
		rep(j,i+1,n){
			// rank[A[i]]=i  rank[A[j]]=j
			if(A[i]<2*A[j]&&A[i]>A[j]){
//				ans+=max(min(i,m-i)-max(m-j,0),0);
				ll S=0;
				rep(x,max(m-j,0),min(i-1,m-i-1)){
					S+=C(i-1,x)*C(j-i-1,m-x-i-1)%mod;
//					cout<<i<<" "<<j<<" "<<0<<" "<<C(i-1,x) el;
					S%=mod;
				}
				ans+=S*(qpow(2,n-max(j+1ll,ll(upper_bound(A+1,A+n+1,A[i]-A[j],cmp)-A))+1))%mod;
//				cout<<i<<" "<<j<<" "<<S<<" "<<(qpow(2,n-max(j+1ll,ll(upper_bound(A+1,A+n+1,A[i]-A[j],cmp)-A))+1)) el;
//				ans+=S;
				ans%=mod;
				// [1,i)  i-1
				// (i,j)  
				// (j,n]
//				cout<<"bound2: "<<j<<" "<<A[i]-A[j]<<" "<<upper_bound(A+1,A+n+1,A[i]-A[j],cmp)-A el;
//				for(ll k=n;k>=j+1;k--){
//					if(A[k]>=A[i]-A[j]){
////						cout<<"bound: "<<k+1 el;
//						break;
//					}
////					ans+=S*qpow(2,n-k)%mod;
////					cout<<"+=2^"<<n-k el;
//					ans%=mod;
////					cout<<i<<" "<<j<<" "<<k<<" "<<S*qpow(2,n-k) el;
//				}
			}
		}
	}
	cout<<((qpow(2,n)-ans)%mod+mod)%mod el;
//	map<int,int>M;
//	rep(i,1,n){
//		M[A[i]]=i;
//	}
//	ans=1<<n;
//	rep(i,0,(1<<n)-1){
//		vector<int> V1,V2;
//		vector<int> X1,X2;
//		rep(j,1,n){
//			if(i&(1<<j-1)){
//				V1.pb(A[j]);
//			}else{
//				V2.pb(A[j]);
//			}
//		}
//		sort(V1.begin(),V1.end());sort(V2.begin(),V2.end());
//		X1=V1;X2=V2;
//		int p=m;ll S=0;ll S2=0;
//		while(p){
//			if(V1.empty()&&V2.empty()){
//				break;
//			}
//			if(V2.empty()){
//				p--;
//				S+=V1[V1.size()-1];V1.pop_back();
//			}else if(V1.empty()){
//				if(p<2){
//					break;
//				}
//				p-=2;
//				S+=V2[V2.size()-1];V2.pop_back();
//			}else if(V2[V2.size()-1]>=2*V1[V1.size()-1]&&p>1){
//				p-=2;
//				S+=V2[V2.size()-1];V2.pop_back();
//			}else{
//				p--;
//				S+=V1[V1.size()-1];V1.pop_back();
//			}	
//		}
//		V1=X1;V2=X2;p=m;
//		if(p%2){
//			p--;
//			if(!V1.empty()) {
//				S2+=V1[V1.size()-1];V1.pop_back();
//			}
//		}
//		while(!V1.empty()){
//			if(V1.size()==1){
//				V2.pb(V1[0]);V1.pop_back();
//			}else{
//				V2.pb(V1[V1.size()-1]+V1[V1.size()-2]);V1.pop_back();V1.pop_back();
//			}
//		}
//		sort(V2.begin(),V2.end());
//		while(p&&!V2.empty()){
//			p-=2;
//			S2+=V2[V2.size()-1];V2.pop_back();
//		}
//		if(S!=S2){
//			ans--;
//			cout<<"    "<<S<<" "<<S2 el;
//			for(int j:X1){
//				cout<<j<<" ";
//			}
//			cout el;
//			for(int j:X2){
//				cout<<j<<" ";
//			}
//			cout el;
////			cout el;
////			cout el;
////			cout el;
//		}
//	}
//	cout<<ans el;
//	cout<<"===end===\n";
}
int main(){
	
	ios::sync_with_stdio(false);cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fct[0]=inv[0]=1;
	rep(i,1,200000){
		fct[i]=fct[i-1]*i%mod;
		inv[i]=qpow(fct[i],mod-2);
	}
	int x,t;
	cin>>x>>t;
	while(t--){
		solve();
	}
	return 0;
}

/*
0 10
5 1
1 2 3 4 5
5 2
1 2 3 4 5
5 3
1 2 3 4 5
5 4
1 2 3 4 5
5 5
1 2 3 4 5
5 6
1 2 3 4 5
5 7
1 2 3 4 5
5 8
1 2 3 4 5
5 9
1 2 3 4 5
5 10
1 2 3 4 5

*/

