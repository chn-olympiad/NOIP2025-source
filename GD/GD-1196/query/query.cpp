#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q,a[50005],s[50005],d[50005],lg2[50005];
int l[10005],r[10005];
struct _{
	int __[18];
	int&operator[](int x){
		return __[x];
	}
};
struct st_{
	vector<_> st;
};
vector<st_> vec[50005];
void build(int len){
	st_ ss;
	ss.st.resize(n+5-len);
	for (int i=1;i+len-1<=n;i++){
		ss.st[i][0]=s[i+len-1]-s[i-1];
	}
	for (int j=1;(1<<j)<=n-len+1;j++){
		for (int i=1;i+(1<<j)-1<=n-len+1;i++){
			ss.st[i][j]=max(ss.st[i][j-1],ss.st[i+(1<<j-1)][j-1]);
		}
	}
	vec[len].push_back(ss);
}
int query(int len,int l,int r){
	int k=lg2[r-l+1];
	return max(vec[len][0].st[l][k],vec[len][0].st[r-(1<<k)+1][k]);
}
signed main(){
//	freopen("C:\\Users\\ZSJZ\\Desktop\\query\\query5.in","r",stdin);
	freopen("query.in","r",stdin),freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(nullptr),cout.tie(nullptr);
	cin>>n;
	for (int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	for (int i=2;i<=n;i++)lg2[i]=lg2[i>>1]+1;
	cin>>q;
	for (int i=1;i<=q;i++){
		cin>>l[i]>>r[i];
		d[l[i]]++,d[r[i]+1]--;
	}
	for (int i=1;i<=n;i++){
		d[i]+=d[i-1];
		if (d[i]>0)build(i);
	}
	int res;
	int L,R;
	unsigned int ans;
	for (int i=1;i<=q;i++){
		ans=0;
		for (int k=1;k<=n;k++){
			res=-1e18;
			for (int j=l[i];j<=r[i];j++){
				L=max(1ll,k-j+1),R=min(n-j+1,k);
				res=max(res,query(j,L,R));
			}
			ans^=(unsigned int)(res*k);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
