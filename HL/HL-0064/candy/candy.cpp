#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=1e9+10;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int n,m;
	cin>>n>>m;
	int x[n],y[n],z[n],id[n];
	int m_c=maxn;
	for(int i=0;i<n;i++){
		cin>>x[i]>>y[i];
		z[i]=x[i]+y[i];
		m_c=min(m_c,z[i]);
		id[i]=i;
	}
	int id_min=0;
	int k=0;
	while(m_c!=z[k]){
		id_min++;
		k++;
	}
	int m_c_s=(m-m%m_c)/m_c;
	int sheng=m-m_c*m_c_s;
	int x_m=x[id_min],y_m=y[id_min];
	x[id_min]=maxn;
	sort(x,x+n);
	int h=0,ans=m_c_s*2;
	if(sheng==0){
		cout<<ans;
		return 0;
	}
	for(int i=0;i<n-1;i++){
		h+=x[i];
		if(h==sheng){
			ans+=i+1;
			cout<<ans;
			return 0;
		}
	}
	if(x_m<=y_m){
		x[n-1]=x_m;
		sort(x,x+n);
		sheng+=m_c;
		ans-=2;
	}
	k=0;
	int kb=0;
	while(kb<sheng){
		kb+=x[k];
		k++;
	}
	ans+=k-1;
	cout<<ans;
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
