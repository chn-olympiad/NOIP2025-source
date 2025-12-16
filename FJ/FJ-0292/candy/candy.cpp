#include<bits/stdc++.h>

using namespace std;

int x[100005] = {0};
int y[100005] = {0};
int f[100000005] = {0};
int n,m;

int fastread() {
	char ch = getchar();
	while(!isdigit(ch)) {
		ch = getchar();
	}
	int rst = 0;
	while(isdigit(ch)) {
		rst *= 10;
		rst += ch-'0';
		ch = getchar();
	}
	return rst;
}

//void A() {
//	for(int i=1;i<=n;i++) {
//		for(int j=x[i];j<=m;j++) {
//			f[j] = max(f[j], f[j-1]);
//			f[j] = max(f[j], f[j-x[i]]+1);
//		}
//		//		for(int j=1;j<=m;j++) {
//		//			printf("%d ",f[j]);
//		//		}
//		//		printf("\n");
//	}
//	
//	printf("%d",f[m]);
//}

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
//	bool special_flag = true;
	
	n = fastread();
	m = fastread();
	for(int i=1;i<=n;i++) {
		x[i] = fastread();
		y[i] = fastread();
//		if(x[i]!=y[i]) special_flag = false;
	}

//	if(special_flag) {
//		A();
//		return 0;
//	}

	for(int i=1;i<=n;i++) {
		for(int j=m;j>=x[i];j--) {
			f[j] = max(f[j],f[j-1]);
			int buy = 1;
			int sum = x[i];
			while(j>=sum) {
				f[j] = max(f[j], f[j-sum]+buy);
				buy++;
				if(buy%2) {
					sum += x[i];
				} else {
					sum += y[i];
				}
			}
		}
//		for(int j=1;j<=m;j++) {
//			printf("%d ",f[j]);
//		}
//		printf("\n");
	}
	
	printf("%d",f[m]);
	
	return 0;
}

/*
dp, but the weight will change with chosen
we can use bag dp and rolling array.
*/
