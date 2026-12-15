import java.util.Scanner;
public class Main {
	
	public static void main(String[] args) {
		
		int sum = 0; // 총 합을 저장하는 변수 sum
		int mushroom = 0; // 버섯의 점수를 저장할 변수
		int[] score; // 10개의 점수를 저장할 배열
		score = new int[10];
		Scanner scanner = new Scanner(System.in);
		for(int i=0; i<10; i++) { // 점수 입력 받기
			mushroom = scanner.nextInt();
			score[i] = mushroom;
		}
		
		for(int i=0; i<10; i++) {
			sum += score[i]; // 점수 저장
			if(sum >= 100) { // 점수가 100점이 넘어갈 시
				if((sum-100) > (100-sum+score[i])){  // 전항과 비교하여 차가 적은 쪽을 선택
					sum = sum - score[i];
					break;
				}
				else
					break;
			}
		}
		System.out.println(sum); // 총합출력
	}
}