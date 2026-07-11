const jsonHeaders = { "Content-Type": "application/json" };

async function request(url, options = {}) {
  const response = await fetch(url, options);
  const payload = await response.json().catch(() => null);
  if (!response.ok || !payload?.success) {
    throw new Error(payload?.message || "请求失败");
  }
  return payload.data;
}

export const api = {
  get: (url) => request(url),
  post: (url, data) => request(url, {
    method: "POST",
    headers: jsonHeaders,
    body: JSON.stringify(data)
  }),
  put: (url, data) => request(url, {
    method: "PUT",
    headers: jsonHeaders,
    body: JSON.stringify(data)
  })
};
