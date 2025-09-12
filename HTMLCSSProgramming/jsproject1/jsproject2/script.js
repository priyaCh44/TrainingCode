let h = document.getElementById("main");
let arr = [
  "https://i.pinimg.com/1200x/7a/66/15/7a6615072a6613d1f8dff64532ad44d1.jpg",
  "https://i.pinimg.com/736x/aa/7d/62/aa7d6294b309c09f7d1517ce2d341b9e.jpg",
  "https://i.pinimg.com/736x/46/19/31/461931cfe751442d99eedcaee3daa05e.jpg",
  "https://i.pinimg.com/736x/61/d4/2a/61d42af9439c972b32ff3d85698802ce.jpg",
  "https://i.pinimg.com/736x/bf/de/d3/bfded30c172024328ca6f9e9f36e1180.jpg",
  "https://i.pinimg.com/736x/4c/bd/a8/4cbda845cb8ab71e24b68e81ac66bf01.jpg",
  "https://i.pinimg.com/736x/3f/63/2c/3f632cbfbecc15a2933d8f8b97cce8e0.jpg",
  "https://i.pinimg.com/736x/bd/63/39/bd63398d33ffce0a58321bd216e82cb7.jpg",
  "https://i.pinimg.com/736x/b6/72/86/b672865cbe6b932ae0dc85e337fc6c97.jpg",
  "https://i.pinimg.com/736x/b1/44/39/b1443944fd97a257ade172ccd8661a86.jpg"
];

let s = "";
for (let i = 1; i <= 100; i++) {
  let r = Math.floor(Math.random() * arr.length);  // 🔁 Random index
  s += `<div class="card"><img src="${arr[r]}" alt="img"></div>`;
}
h.innerHTML = s;
