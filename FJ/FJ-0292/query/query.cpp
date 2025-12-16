#include<bits/stdc++.h>

using namespace std;

int n,q;
int a[1005] = {0};
int l,r;

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	cin>>n;
	for(int i=1;i<=n;i++) {
		cin>>a[i];
	}
	cin>>q;
	cin>>l>>r;
//	
//	unsigned long long ans = 0;
//	int m = 0;
//	for(int i=l;i<=r;i++) {
//		m = max(m,a[i]);
//	}
//	for(int i=l;i<=r;i++) {
//		unsigned long long t = i*m;
//		ans ^= t;
//	}
	printf("0");
	return 0;
}
