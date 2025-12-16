#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m,ans = 0,maxx = -1;
long long a[10000];
struct Node{
	long long id,j;
	double z;
}w[10000];
bool flag1 = 1;
bool cmp(Node n1,Node n2){
	return n1.z > n2.z;
}
void count(long long m,long long dep,long long sum){
	if(dep >= n){
		maxx = max(sum,maxx);
		return ;
	}
	//cout << m << " " << dep << " " << sum << " !!! " << endl;
	count(m,dep+1,sum);
	if(m-w[dep].j >= 0){
		//cout << m << "! !" << dep << " " << w[dep].j <<endl; 
		count(m-w[dep].j,dep+1,sum+a[dep]);
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	while(t--){
		flag1 = 1;
		n = 0,m = 0,ans = 0;
		cin >> n >> m;
		memset(a,0,sizeof(a));
		for(int i=0;i<n;i++){
			cin >> a[i];
			if(i>0 && flag1){
				if(a[i] != a[i-1]){
					flag1 = 0;
				}
			}
		}
		long long u = 1<<n;
		sort(a,a+n);
		for(int s=0;s<=u;s++){
			memset(w,0,sizeof(w));
			int q = m;
			maxx = -1;
			long long sum1 = 0;//和最大 
			long long sum2 = 0;//R的最大 
			if(c == 18 || flag1){
				ans = 1;
				for(int i=0;i<n;i++){
					ans *= 2;
					ans %=998244353;
				}
				break;
			}
			for(int i=0;i<n;i++){
				if(((1<<i) & s) >= 1){ // w=1
					w[i].z = a[i];
					w[i].id = i;
					w[i].j = 1;
				}
				else if(((1<<i) & s) == 0){//w=2
					w[i].z = a[i]/2.0*1.0;
					w[i].id = i;
					w[i].j = 2;
				}
			}
			/*for(int i=0;i<n;i++){
				cout << w[i].z <<" "<< w[i].j <<endl;
			}*/
			if((c<=9 && c>=7) || (c<=15 && c>=14) || m==2){
				int cnt_1 = 0,flag = 0;
				long long max2 = -1,max1 = 0;
				for(int i=n-1;i>=0;i--){
					if(w[i].j == 2 && !flag){
						max2 = max(max2,a[i]);
						flag = 1;
					}
					if(w[i].j == 1 && cnt_1 < 2){
						max1 += a[i];
						cnt_1++;
					}
					if(cnt_1 == 2 && flag){
						break;
					}
				}
				maxx = max(max2,max1);
			}
			else	count(q,0,0);
			stable_sort(w,w+n,cmp);
			long long x = 0;
			while(q-w[x].j >= 0 && x<n){
				q-=w[x].j;
				sum2 += a[w[x].id];
				x++;
			}
			/*cout << maxx << " " << sum2 << endl;*/
			if(maxx == sum2){
				ans++;
				ans %= 998244353;
			}
		}
		cout << ans << endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

