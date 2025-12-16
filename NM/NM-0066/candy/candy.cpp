#include<bits/stdc++.h>
using namespace std;
int a[100005][3];
int n,m;
int main(){
    freopen("candy.in",'r',stdin);
    freopen("candy.out",'w',stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){\
        for(int j=1;j<=2;j++){
            cin>>a[i][j];
        }
    }
    if(n==1){
        int sum=0;
        int ans=0;
        int flag=1;
        while(sum<=m){
            if(sum+a[1][flag]<=m){
                sum+=a[1][flag];
                ans++;
                if(flag==1) flag=2;
                else if(flag==2) flag=1;
            }
            else{
                cout<<ans;
                return 0;
            }
        }
    }
    else if(n==2){
        int ans1=0;
        int sum=m;
        int k=m/(a[1][1]+a[1][2]);
        ans1+=2*k;
        sum-=k*(a[1][1]+a[1][2]);
        int flag=1;
        int cnt=0;
        while(cnt<=sum){
            if(cnt+a[1][flag]<=sum){
                cnt+=a[1][flag];
                ans1++;
                if(flag==1) flag=2;
                else if(flag==2) flag=1;
            }
        }
        int ans2=0;
        int sum1=m;
        int l=m/(a[2][2]+a[2][1]);
        ans2+=2*l;
        sum1-=l*(a[2][1]+a[2][2]);
        int flag1=1;
        int cnt1=0;
        while(cnt1<=sum1){
            if(cnt1+a[2][flag1]<=sum1){
                cnt1+=a[2][flag];
                ans2++;
                if(flag==1) flag=2;
                else if(flag==2) flag=1;
            }
        }
        cout<<max(ans1,ans2);
        return 0;
    }
    else{
        int ans=0;
        int minn=-999;
        int pos=0;
        for(int i=1;i<=n;i++){
            int minn=min(a[i][1],minn);
            if(minn==a[i][1]) pos=i;
        }
        if(a[pos][2]<=a[pos][1]){
            int sum=0;
            int flag=1;
            while(sum<=m){
                if(sum+a[pos][flag]<=m){
                    sum+=a[pos][flag];
                    ans++;
                    if(flag==1) flag=2;
                    else if(flag==2) flag=1;
                }
            }
            cout<<ans;
            return 0;
        }
        else{

        }

    }

    fclose(stdin);
    fclose(stdout);
    return 0;
}
