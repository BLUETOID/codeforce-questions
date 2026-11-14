import java.util.Scanner

fun solve(scanner: Scanner) {
    val k = scanner.nextInt()
    var sum1 = 0
    var sum2 = 0
    
    val a1 = scanner.nextInt()
    val b1 = scanner.nextInt()
    val a2 = scanner.nextInt()
    val b2 = scanner.nextInt()
    
    sum1 = a1 + a2
    sum2 = b1 + b2
    
    sum2 += k
    
    if (sum1 >= sum2) {
        println("NO")
    } else {
        println("YES")
    }
}

fun main() {
    val scanner = Scanner(System.`in`)
    
    // Reads the number of test cases (equivalent to cin >> t)
    if (scanner.hasNextInt()) {
        var t = scanner.nextInt()
        while (t-- > 0) {
            solve(scanner)
        }
    }
}
