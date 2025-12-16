#include <bits/stdc++.h>
using namespace std;
int const N=1e5+5;
int n,f[N];
long long m;
struct node {
	int x,y;
}a[100005];
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin >> n >> m;
	for(int i=1;i<=n;i++) {
		scanf("%d",&a[i].x,&a[i].y);
	}
	for(int i=1;i<=n;i++) {
		for(int j=a[i].x;j<=m;j++) {
			for(int k=0;k<=j/a[i].x;k++) {
				f[j]=max(f[j],f[j-a[i].x*k]+1);
			}
		}
	}
	cout << f[N];
	fclose(stdin);
	fclose(stdout);
	return 0;
}
