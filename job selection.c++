#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
struct Job{
	int id;
	int profit;
	int deadline;
};
bool compareJobs(vector<Job>& a, vector<Job>& b){
	return a.profit >b.profit;
}
void scheduleJobs(vector<Job>& jobs){
	sort(jobs.start(), jobs.end(),compareJobs);
	
	int maxSlots = 0;
	
	for(const auto& j:jobs){
		maxSlots = max(maxSlots, j.deadline);
	}
	int slot[maxSlots] = {0};
	int totalProfit = 0;
	for(const auto& j:jobs){
		for(int i = j.deadline-1; i>-1;i--){
			if(slot[i]==0){
				slot[i]= j.id;
				totalProfit += j.profit;
				break;
			}
		}
	}
	cout<<"total profit: "<<totalProfit<<endl;
	cout<<"Slots :"
	for(int i =0;i<maxSlots;i++){
		cout<<endl<<slot[i];
	}
	
}
/*
3,4,1,2

slot[0] = 0-1
slot[1] = 1-2
slot[2] = 2-3
slot[3] = 3-4
*/
int main(){
	vector<Job> jobs = {
		{1,20,4},
		{2,10,1},
		{3,40,1},
		{4,30,1}
	};
	return 0;
}