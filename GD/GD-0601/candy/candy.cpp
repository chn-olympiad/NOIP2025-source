#include<bits/stdc++.h>
using namespace std;
#define int long long
#define Ld long double
const int N=1e5+5;
int n,m,sa[N],ans;
Ld xjb[N],b1xjb;
pair<int,int> a[N],b[N];
signed main(){
	//freopen("candy7.in","r",stdin);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].first;
		a[i].second=i;
		int x;
		cin>>x;
		b[i].first=a[i].first+x;
		b[i].second=i;
	}
	stable_sort(a+1,a+n+1);
	stable_sort(b+1,b+n+1);
	int res=m/b[1].first*2;
	ans=res;
	m-=res/2*b[1].first;
	int t=1;
	while(t<=n){
		if(a[t].first<=m/*&&a[t].second!=b[1].second*/){
			//cerr<<"t1="<<t<<endl;
			res++;
			m-=a[t].first;
		}
		else{
			/*if(a[t].first<=m){
				cerr<<"t2="<<t<<endl;
				res++;
				m-=b[1].first;
				m+=a[b[1].second].first;
			}*/
			//else{
				int dlt=a[t].first-m;
				if(dlt>=b[1].first){
					//cerr<<"t3="<<t<<endl;
					break;
				}
				//cerr<<"t4="<<t<<endl;
				res--;
				m+=b[1].first;
				m-=a[t].first;
			//}
		}
		//cerr<<"res="<<res<<endl;
		ans=max(ans,res);
		t++;
	}
	/*for(int i=1;i<=n;i++){
		if(m<b[i]){
			break;
		}
		int tmp=m/b[i];
		ans+=(tmp<<1);
		m-=b[i]*tmp;
	}
	for(int i=1;i<=n;i++){
		if(m<a[i]){
			break;
		}
		ans++;
		m-=a[i];
	}*/
	cout<<ans;
	return 0;
} 
/*      15 1
        17 2
        21 3
        21 5
        23 6
        24 7
        32 8
        33 9
        34 11
        38 12
        43 12
        43 13
        45 14
        45 15
        46 15
        48 16*/
