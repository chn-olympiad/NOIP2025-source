#include <bits/stdc++.h>

using namespace std;

long long dataj[100050];
long long datao[100050];
long long datasum[100050];
long long bigo = 0;
long long datasumB[100050];

int n;

void sortji() {
	for (int i = 0;i<n;i++) {
		datasum[i] = dataj[i] + datao[i];
		datasumB[i] = datasum[i];
	}
	sort(datasum,datasum+n);
	sort(dataj,dataj+n);
	for (int i = 0;i<n;i++) {
		long long tmp = datasumB[i]; 
		int index = lower_bound(datasum,datasum+n,tmp) - datasum;
		if (index == 0) {
			bigo = max(datao[i],bigo);
		}
	}
}

int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long m;
	scanf("%d%lld",&n,&m);
	bool flagA = true;
	long long minj = -1;
	long long mino = -1;
	for (int i = 0;i<n;i++) {
		long long j,o;
		scanf("%lld%lld",&j,&o);
		if (minj == -1) {
			minj = j;
			mino = o;
		}
		if (j!=o) {
			flagA = false; 
		}
		minj = min(minj,j);
		mino = min(mino,o);
		dataj[i] = j;
		datao[i] = o;
	}
	if (flagA) {
		printf("%lld",m/minj);
		return 0;
	}
	if (n==1) {
		int ans = 0;
		long long sum=0;
		while (sum<= m) {
			ans++;
			if (ans % 2==0) {
				sum+= datao[0];
			} else {
				sum+= dataj[0];
			}
			if (sum > m) {
				ans--;
			}
		}
		printf("%d",ans);
		return 0;
	}
	if (minj > m) {
		printf("0");
		return 0;
	} 
	long long ans = 0;
	long long count[n+5];
	memset(count,0,sizeof(count));
	long long sum = 0;
	sortji(); 
	long long t = datasum[0];
	ans = (m / t) * 2;
	long long yu = m % t;
	int last = 0;
	int jishu = 0;
	int shu = 0;
	int jian = 1;
	for (int i = 1;i<n;i++) {
		jian = i;
		int ttt = datasum[0] * i;
		for (int j = shu;j<n;j++) {
			jishu+= dataj[i];
			if (jishu> ttt) {
				jishu-=dataj[j];
				shu = j-1;
				if (shu <2*i) {
					break;
				}
			}
		}
	}
	for (int i = 0;i<n;i++) {
		jishu+= dataj[i];
		if (jishu> t) {
			jishu-=dataj[i];
			shu = i;
			break;
		}
	}
	for (int i = 0;i<n;i++) {
		last = i;
		int tmp = dataj[i];
		if (yu >= tmp) {
			ans++;
			yu -= tmp;
		} else {
			break;
		} 
	}
	long long ansB = ans;
	ansB--;
	int yuB = yu;
	yuB += bigo;
	for (int i = last;i<n;i++) {
		int tmp = dataj[i];
		if (yuB >= tmp) {
			ansB++;
			yuB -= tmp;
		} else {
			break;
		} 
	}
	long long ansC = ans;
	ansC-=jian*2;
	int yuC = yu;
	yuC += jian*t;
	int lastB = 0;
	for (int i = last;i<n;i++) {
		lastB = i;
		int tmp = dataj[i];
		if (yuC >= tmp) {
			ansC++;
			yuC -= tmp;
		} else {
			
			break;
		} 
	}
	long long ansD = ansC;
	ansC--;
	int yuD = yuC;
	yuD += bigo;
	for (int i = lastB;i<n;i++) {
		int tmp = dataj[i];
		if (yuD >= tmp) {
			ansD++;
			yuD -= tmp;
		} else {
			break;
		} 
	}
	ansC = max(ansC,ansD);
	ansB = max(ansC,ansB);
	printf("%lld",max(ans,ansB));
	return 0;
} 
