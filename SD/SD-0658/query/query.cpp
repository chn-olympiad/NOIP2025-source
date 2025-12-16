#include<bits/stdc++.h>
using namespace std;
unsigned long long a[50005],b[50005];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		long long x;
		cin>>x;
		a[i]=x+(1ull<<64);
	}
	int q;
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		deque<int>q;
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			while(!q.empty()&&a[q.back()]<=a[i])q.pop_back();
			q.push_back(i);
			while(!q.empty()&&i-r<=q.front())q.pop_front();
			ans^=(unsigned long long)(i*a[q.front()]);
		}
		cout<<ans<<"\n";
	}
	return 0;
}

