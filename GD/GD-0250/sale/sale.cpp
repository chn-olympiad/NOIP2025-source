#include<bits/stdc++.h>
using namespace std;
#define ll long long

const ll N=50010,P=998244353;
struct node{
	ll a,w;
}b[N];
bool cmp(ll e,ll f){
	return e>f;
}
bool cmp2(node e, node f){
	if(2*e.a/e.w!=2*f.a/f.w) return 2*e.a/e.w>2*f.a/f.w;
	return e.a>f.a;
}
ll c,t,n,m,a[N],ans,man;
ll qp(ll a,ll b){
	ll ans=1;
	while(b){
		if(b%2==1){
			ans*=a;
			ans%=P;
		}
		a*=a;
		a%=P;
		b/=2;
	}
	return ans;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>man;
		ans=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1,cmp);
		if(c==0||c>=1&&c<=6){
			for(int cyc=0;cyc<(1<<n);cyc++){
				m=man;
				for(int i=1;i<=n;i++){
					b[i].a=a[i];
					if((cyc>>(i-1))&1) b[i].w=2;
					else b[i].w=1;
				}
				sort(b+1,b+n+1,cmp2);
				ll t1=-1,t2=-1,t3=-1;
				for(int i=1;i<=n;i++){
					if(m>=b[i].w){
						 m-=b[i].w;
						 if(b[i].w==1){
						 	t2=t1;
							t1=b[i].a;
						 }
						 
					}
					else if(m==0) break;
					else{
						t3=max(t3,b[i].a);
			//			cout<<"!!!--->";///////////////////////drtyseysey
					}
				//	cout<<b[i].a<<" "<<b[i].w<<"    ";///////////drhgesrvre
				}
			//	cout<<endl;////////////////wasejhhy
				if(m==0&&t1>0&&t2>0&&t3>t1+t2) ans+=0;
				else if(m>0&&t1>0&&t3>t1) ans+=0;
				else ans+=1;
			}
			cout<<ans<<endl;
		}
		else if(c>=7&&c<=9||c==14||c==15){
			ll t1=a[1]/2,cnt=0;
			for(int i=2;i<n;i++){
			//	cout<<a[1]<<"   "<<a[i]<<" "<<a[i+1]<<endl;
				if(t1<a[i]){
					for(int j=i+1;j<=n;j++){
						if(a[1]>a[i]+a[j]) cnt+=qp(2,n-j);
						cnt%=P;	
					}
				}
			}
		//	cout<<cnt<<" ";
			cnt%=P;
			ans=qp(2,n)-cnt;
			ans+=10*P;
			ans%=P;
			cout<<ans<<endl;
		}
		else if(c==16){
			cout<<qp(2,n)<<endl;
		}
		else if(c==0||c==17){
			ans=qp(2,n);
	//		cout<<a[n-1]<<" "<<a[n]<<"   ";
			if(a[n]*2>a[n-1]&&a[n-1]>a[n]) ans--;
			cout<<ans<<endl;
		}
	}
	
	
	
	return 0;
} 
