#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int n;
long long m, s[N], ans;
struct candy{
	int x, y, z;
};
bool cmp0(candy &a, candy &b){	return a.x<b.x;}
bool cmp1(candy &a, candy &b){	return a.z<b.z;}
vector <candy> c[2];

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d %d", &n, &m);
	for (int i=0; i<n; i++){
		candy add;
		scanf("%d %d", &add.x, &add.y);
		add.z=add.x+add.y;
		for (int j=0; j<=1; j++)
			c[j].push_back(add);
	}
	sort(c[0].begin(), c[0].end(), cmp0);
	sort(c[1].begin(), c[1].end(), cmp1);
	candy fir=c[1][0];
	
	/*
	printf("n: %d\nm: %d\n", n, m);
	printf("0:\n");
	for (int j=0; j<n; j++)
		printf("  %d %d\n", c[0][j].x, c[0][j].y);
	printf("\n");
	printf("1:\n");
	printf("   %d %d %d\n", fir.x, fir.y, fir.z);
	*/
	
	for (int i=1; i<=n; i++){
		s[i]=s[i-1]+c[0][i-1].x;
	}
	s[n+1]=1e18;
	for (long long i=0; i<=m/fir.z; i++){
		long long less=m-i*fir.z;
		long long add=0;
		while (s[add+1]<=less)
			add++;
		if (i*2+add>ans){
			ans=i*2+add;
			//printf("%lld(%lld) + %lld(%lld) = %lld\n", i*2, i*fir.z, add, s[add], ans);
		}
	}
	printf("%lld", ans);
	return 0;
}
