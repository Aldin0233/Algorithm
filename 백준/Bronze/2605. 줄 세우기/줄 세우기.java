import java.util.ArrayList;
import java.util.List;
import java.util.Scanner;

public class Main {
	static Scanner sc = new Scanner(System.in);
	static StringBuilder sb = new StringBuilder();
	public static void main(String[] args) {
		test();
	}
	private static void test() {
		int[] info = testInput();
		String result = testProcess(info);
		System.out.print(result);
	}
	private static String testProcess(int[] info) {
		int N = info[0];
		List<Integer> result = new ArrayList<>();
		for(int i = 1; i<=N; i++) {
			int j = i-info[i]-1;
			result.add(j,i);
		}
		for(int i =0 ; i<result.size(); i++) {
			sb.append(result.get(i) + " ");
		}
		sb.setLength(sb.length()-1);
		return sb.toString();
	}
	private static int[] testInput() {
		int N = sc.nextInt();
		int[] info = new int[N+1];
		info[0] = N;
		for(int i =1; i <= N; i++) {
			info[i] = sc.nextInt();
		}
		return info;
	}
}
