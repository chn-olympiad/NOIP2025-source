#include<bits/stdc++.h>;
using namespace std;
int a[100010][2],poi[100010],dp[1000000];
long long cnt;
double data[100010];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    long long m;
    cin>>n>>m;
    //cout<<n<<m<<endl;
    bool flagp=1;
    for(int i=1;i<=n;i++){
        cin>>a[i][1]>>a[i][2];
        data[i]=(a[i][1]+a[i][2])*1.0/2;
        if(a[i][1]<a[i][2])flagp=0;
    }
    for(int i=1;i<=n;i++){
        poi[i]=1;
    }
    if(flagp){
        int minn=1e9,minf=1e9,mini;
        double mindata=999999999;
        for(int i=1;i<=n;i++){
            if(data[i]<=mindata){
                mini=i;
                mindata=data[i];
            }
        }
        int m1=int(m);
        int modd=m1%int((data[mini]*2));
        cnt=m1/int((data[mini]*2))*2;
        for(int i=1;i<=n;i++){
            minn=min(minn,a[i][1]);
        }
        if(cnt/2*int((data[mini]*2))+minn<=m1)cnt++;
        cout<<cnt;
        return 0;
    }
    for(long long int i=0;i<=m;){
        int minn=1e9,minnj,minnf=1e9;
        double mindata=100000000.0;
        for(int j=1;j<=n;j++){
            if(data[j]<=mindata&&a[j][poi[j]]+i<=m){
				int l;
                if(poi[j]==1)l=2;
                else l=1;
                if(a[j][poi[j]]<=minn){
                    if(a[j][poi[j]]==minn){
                        if(a[j][l]<=minnf){
                            minnj=j;
                            minn=a[j][poi[j]];
                            minnf=a[j][l];
                            //poi[j]=l;
                            mindata=data[j];
                        }
                        else{
                            continue;
                        }
                    }
                    else{
						minnj=j;
						minn=a[j][poi[j]];
						minnf=a[j][l];
						//poi[j]=l;
						mindata=data[j];
					}
                }
                //cout<<mindata<<endl;
            }
        }
        /*for(int j=1;j<=n;j++){
			cout<<poi[j]<<" ";
		}
		cout<<endl;*/
        if(poi[minnj]==1)poi[minnj]=2;
        else poi[minnj]=1;
        cnt++;
        if(i+minn>m){
            cnt--;
            break;
        }
        i=i+minn;
    }
    cout<<cnt;
    /*for(long long i=0;i<=m;i++){
        dp[i]=0;
    }
    long long flag=0;
    for(long long i=0;i<=m;i++){
        int minj=-1;
        for(int j=1;j<=n;j++){
            if(i-a[j][poi[j]]<=0)continue;
            if(dp[i]<dp[i-a[j][poi[j]]]+1){
                minj=j;
                dp[i]=dp[i-a[j][poi[j]]]+1;
            }
        }
        if(minj!=-1){
            if(poi[minj]==1)poi[minj]=2;
            else{
                poi[minj]=1;
            }
            flag=i;
        }
    }
    cout<<dp[flag];*/
    return 0;
}
