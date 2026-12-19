use std::mem::size_of;
use std::slice;

fn problem_0() {
    fn show_object<T>(x: &T) {
        // SAFETY: `x` is valid for `size_of::<T>()` bytes; T must have no padding.
        let bytes = unsafe { slice::from_raw_parts((x as *const T).cast::<u8>(), size_of::<T>()) };
        show_bytes(bytes);
    }

    fn show_bytes(bytes: &[u8]) {
        for b in bytes {
            print!(" {b:02x}");
        }
        println!();
    }

    let value: u32 = 12345;
    let s = "abcdef";

    show_bytes(s.as_bytes());
    show_object(&(value as i32));
    show_object(&(value as f32));
    show_object(&&value);
}

fn main() {}
