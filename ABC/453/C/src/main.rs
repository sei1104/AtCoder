use proconio::input;

fn main() {
    input! {
        n:i32,
        l:[f64;n],
    }

    let mut i: usize = 1;
    let mut x: f64 = 0.5 - l[0];
    let mut count: i32 = 1;

    while i < n as usize {
        //mainasu
        if x < 0.0 {
            x = x + l[i];
            //koeteruka
            if x > 0.0 {
                count += 1;
            }
        } else {
            x = x - l[i];
            if x < 0.0 {
                count += 1;
            }
        }
        i += 1;
    }

    println!("{}", count);
}
