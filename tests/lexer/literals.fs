let value' = 0x1Fl
let bases = [|42; 0o17; 0b1010; 1_000l|]
let measure = 1.25e-1
let newline = '\n'
let escaped = "a\tb\r\n\\\"\'"
let ok = true && not false

(* outer (* nested *) comment *)

let text = $"x={1 + 2}, {{ok}}"
