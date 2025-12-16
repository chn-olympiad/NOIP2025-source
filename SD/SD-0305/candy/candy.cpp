#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=1e6+10;
const int INF=1e18;
vector<int> xs;
int x[N],y[N];
void soano(){
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
	}
	int mn=INF,id=0;
	for(int i=1;i<=n;i++){
		if(x[i]+y[i]<mn){
			mn=x[i]+y[i];
			id=i;
		}
	}
	for(int i=1;i<=n;i++){
		if(i!=id){
			xs.push_back(x[i]);
		}
	}
	int ans=m/mn*2;
	int ys=m%mn;
	sort(xs.begin(),xs.end());
	vector<int> lv;
	for(int i=1;i<xs.size();i+=2){
		int sm=xs[i]+xs[i-1];
		if(sm<mn){
			ys+=mn;ys-=sm;
		}
		else{
			lv.push_back(xs[i]);
			lv.push_back(xs[i-1]);
		}
	}
	if(xs.size()%2==1){
		lv.push_back(xs[xs.size()-1]);
	}
	bool ch=0;
	if(y[id]>x[id]){
		ch=1;
		lv.push_back(y[id]);
		ans--;ys+=y[id];
	}
	else{
		lv.push_back(x[id]);
		lv.push_back(y[id]);
	}
	sort(lv.begin(),lv.end());
	cout<<ans<<endl;
	cout<<ys<<endl;
	for(int i=0;i<lv.size();i++){
		cout<<lv[i]<<" ";
		if(ys>=lv[i]){
			ans++;ys-=lv[i];
		}
		if(lv[i]==y[id]&&ch==1){
			ch=0;
			if(ys>=x[id]){
				ans++;ys-=x[id];
			}
		}
	}
	cout<<ans;
	
}
void so(){
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
	}
	int mn=INF,id=0;
	for(int i=1;i<=n;i++){
		if(x[i]+y[i]<mn){
			mn=x[i]+y[i];
			id=i;
		}
	}
	for(int i=1;i<=n;i++){
		if(i!=id){
			xs.push_back(x[i]);
		}
	}
	int ans=m/mn*2;
	int ys=m%mn;
	int la=2;
	if((m-ans/2*mn)>=x[id]){
		ys-=x[id];
		ans++;
		la=1;
	}
	sort(xs.begin(),xs.end());
	if(xs.size()%2==0&&xs.size()){
		for(int i=1;i<xs.size();i+=2){
			int sm=xs[i]+xs[i-1];
			if(sm<mn){
				ys+=mn;ys-=sm;
			}
		}
	}
	else if(xs.size()%2==1){
		for(int i=1;i<xs.size();i+=2){
			int sm=xs[i]+xs[i-1];
			if(sm<mn){
				ys+=mn;ys-=sm;
			}
			else break;
		}
		if(la==1){
			if(xs[xs.size()-1]<=y[id]){
				ys+=y[id];ys-=xs[xs.size()-1];
			}
		}
		else{
			if(xs[xs.size()-1]<=x[id]){
				ys+=x[id];ys-=xs[xs.size()-1];
			}
		}
	}
	ans+=(ys/mn)*2;
	ys%=mn;
	if(la==1){
		if(ys>=y[id]){
			ans++;
		}
	}
	else{
		if(ys>=x[id]){
			ans++;
		}
	}
	cout<<ans;
	
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int t;
//	cin>>t;
	t=1;
	for(int i=1;i<=t;i++){
		so();
	}
	
	return 0;
}
//last year
//rp++ 
//咱来爬伟大的山，看美丽的海岸吧。 
//敢会当讲无爱，咱欲去佗位。 
//终究是不会贪心。 
//!noip@Nov29,2025:dream
