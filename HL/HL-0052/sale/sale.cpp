 #include<bits/stdc++.h>
 using namespace std;
 int c,t;
 int a[5005];
 bool cmp(int x,int y){
 	return x>y;
 }
 int main(){
	freopen("sale.in","r",stdin);
 	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		int n,m;
		cin>>n>>m;
		bool Fl=true;
			int tt=2;
			cin>>a[1];
			for(int i=2;i<=n;i++){
				cin>>a[i];
				tt=tt*2;
				if(a[i]!=a[i-1])	Fl=false;
			}
		if(m==2&&!Fl){	
			sort(a+1,a+n+1,cmp);
			int j=0,l=1;
			for(int i=3;i<=n;i++){
				if(a[i]>a[1]/2){
					j++;
				}
				if(a[i]==a[2])	l++;
			}
			if(j>0&&l==1)	tt=tt-2*(l-j+1);	
			else if(j>0&&l>1)	tt=tt-2*(l-j);
			else tt=tt-2*l;
			cout<<tt<<endl;
			continue;
		}
		
		int k=1;
		for(int j=1;j<=n;j++){
			k=(k*2)% 998244353;
		}
		cout<<k<<endl;
	}
 	return 0;
 } 
