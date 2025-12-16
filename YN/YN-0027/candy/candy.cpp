#include<bits/stdc++.h>
using namespace std;
const int INF=199999;
//0x7fffffff;
int main(){
 	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long n;
	long m;
	cin>>n>>m;
	long P[n][2];
	//int p[INF][n];
	vector<vector<int>> p(INF);
	for(long i=0;i<=INF;i++)p[i].resize(n);
	vector<int> M(INF);
	vector<int> a(INF);
	int end=0;
	for(int i=0;i<n;i++){
		cin>>P[i][0];
		cin>>P[i][1];
		p[0][i]=0;		
	}
	for(long i=0;i<=m;i++){
		if(i==0){
			a[0]=0;
			M[0]=0;
			end++;	
		}else{
			int st=find(a.begin(),a.end(),a[end-1])-a.begin();
			if(i==m)
				st=0;
			for(int j=0;j<end;j++){   
				for(int k=0;k<n;k++){
					bool b;
					if(i<m)
						b=(P[k][p[j][k]]<=i-M[j]);
					else
						b=(P[k][p[j][k]]<=i-M[j]);
					if(b){
						a[end]=a[j]+1;
						M[end]=i;
						for(int n_=0;n_<n;n_++){
							if(n_==k){
								if(p[j][n_]==0)
									p[end][n_]=1;
								else
									p[end][n_]=0;
							}else
								p[end][n_]=p[j][n_];
						}							
						end++;
					}
				}							
			}
		}
	}
	int max=0;
	for(int i=end-1;M[i]==m;i--){
		if(a[i]>max)max=a[i];
	}
	if(max==0)max=a[end-1];
	cout<<max<<endl;
	return 0;	
}
