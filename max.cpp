#include<iostream>
#include<vector>

int findMax(const std::vector<int>& list){
	int max = list[0];
	for (int i = 0; i< list.size(); i++){
		if (max < list[i]){max = list[i];}
	}
	return max;
}

int main(){
	int count;
	std::vector<int> list;

	std::cout<<"Введите кол-во эл списка\n";
	std::cin>>count;

	for (int i = 0; i< count; i++){
		int number;
		std::cin>>number;
		list.push_back(number);
	}

	std::cout<<"Максимальное число: " << findMax(list)<<std::endl;
	
	return 0;

	


}
