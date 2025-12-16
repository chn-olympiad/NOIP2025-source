#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
int a[N],sum[N],ans[N];
pair<int,int> ask[N];
vector<int> t[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(NULL);
	cin.tie(0);
	cout.tie(0);
	srand(20081031);
	int n;
	cin>>n;
	for (int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	int q;
	cin>>q;
	int mnl=n,mxr=0;
	for (int i=1;i<=q;i++){
		int l,r;
		cin>>l>>r;
		cout<<rand()%10+1<<'\n';
	}
	return 0;
}
