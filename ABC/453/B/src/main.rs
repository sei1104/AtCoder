use proconio::input;

fn main() {
    input! {
        t:i32,
        x:i32,
        a:[i32;t+1],
    }

    let mut i = 0;
    let mut out: Vec<Vec<i32>> = Vec::new();
    out.push(vec![0, a[0]]);
    for j in a {
        if i != 0 {
            let outl = out.len() - 1;
            let absl = (out[outl][1] - j).abs();
            if absl >= x {
                out.push(vec![i, j]);
            }
        }
        i += 1;
    }

    for j in out {
        println!("{} {}", j.first().unwrap(), j.last().unwrap());
    }
}
